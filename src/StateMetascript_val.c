#include "petz.h"

/* 504250 */
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern void __cdecl ProjectPoint(int4 *a1, int4 a2, int4 a3);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall Sprite_Dirt__DoDirtFillAnimation(int4 *this, int4 a1_0, int4 a1_1, int4 a2);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_406510(int4 a1);
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __cdecl Get_g_CursorSprite(void);
extern bool __thiscall Sprite_Hole__Dig(int4 *this, bool a1);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern void __thiscall Sprite_Dirt__DoDirtDigsAnimation(int4 *this, int4 a1_0, int4 a1_1, int4 a2);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Fudger__SetDriftTarget(int4 *this, int4 a1);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall BehaviorToken__dtor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall StateMetascript__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define piStack_1c0 (*(int4 **)(_stk+64))
#define ppiStack_1bc (*(int4 ***)(_stk+68))
#define piStack_1b8 (*(int4 **)(_stk+72))
#define iStack_1b0 (*(int4 *)(_stk+80))
#define piStack_1ac (*(int4 **)(_stk+84))
#define xStack_1a4 (*(xunknown4 *)(_stk+92))
#define aiStack_1a0 (*(int4 (*) [7])(_stk+96))
#define piStack_184 (*(int4 **)(_stk+124))
#define iStack_17c (*(int4 *)(_stk+132))
#define iStack_178 (*(int4 *)(_stk+136))
#define pvStack_174 (*(void **)(_stk+140))
#define xStack_170 (*(xunknown4 *)(_stk+144))
#define xStack_16c (*(xunknown4 *)(_stk+148))
#define auStack_168 (*(uint1 (*) [4])(_stk+152))
#define iStack_164 (*(int4 *)(_stk+156))
#define iStack_160 (*(int4 *)(_stk+160))
#define aiStack_15c (*(int4 (*) [4])(_stk+164))
#define aiStack_14c (*(int4 (*) [16])(_stk+180))
#define aiStack_10c (*(int4 (*) [20])(_stk+244))
#define aiStack_bc (*(int4 (*) [44])(_stk+324))
#define xStack_c (*(xunknown4 *)(_stk+500))
#define xStack_8 (*(xunknown4 *)(_stk+504))
#define xStack_4 (*(xunknown4 *)(_stk+508))
#define in_stack_fffffe00 (*(int4 *)(_stk+0))
#define in_stack_fffffe04 (*(int4 *)(_stk+4))
#define in_stack_fffffe10 (*(int4 *)(_stk+16))
void __thiscall StateMetascript__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[512] __attribute__((aligned(4)));

  bool bVar1;
  xunknown1 xVar2;
  int4 *this_00;
  int4 iVar3;
  int4 iVar4;
  xunknown4 xVar5;
  xunknown4 *pxVar6;
  int4 *piVar7;
  int4 *piVar8;
  code *pcVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_408 [128];


  int4 a3_3;

  int4 iVar10;
  char *a2_00;
  int4 iVar11;
  int4 a5;
  xunknown8 xVar12;























  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar11 = 0;
  iVar10 = 0x50428b;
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
    piVar8 = (int4 *)this_00[0x12b3];
    if (piVar8 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0x6c))))((int4)(piVar8),(int4)(1));
      if (this_00[0x12b3] != 0) {
        if ((int4 *)this_00[0x12b1] != this_00 + 0x12b0) {
          XDLink__Detach(this_00 + 0x12b0);
        }
        this_00[0x12b3] = 0;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x600))))((int4)(this_00));
    Fudger__SetDriftTarget(this_00 + 0x78,0);
    goto code_r0x00504d4f;
  }
  ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x4e8))))((int4)(this_00))&0xff)!=0);
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4)auStack_168));
  if ((char)iVar3 != '\0') goto code_r0x00504d4f;
  bVar1 = ScriptSprite__IsCued(this_00,5);
  iVar3 = iVar11;
  if (bVar1) {
    iVar3 = this_00[0x12cb];
    iVar4 = Get_g_CursorSprite();
    if (iVar3 == iVar4) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b0))))((int4)(this_00));
      iVar3 = iVar11;
    }
    else {
      a1 = (int4 *)0x1;
      iVar10 = 0x50437e;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0xdc))))((int4)(this_00),(int4)(1),(int4)(iVar3),(int4)(0),(int4)(0x9c4),(int4)(0));
    }
  }
  bVar1 = ScriptSprite__IsCued(this_00,4);
  if ((bVar1) && (iVar11 = this_00[0x12c7], this_00[0xcc3] != iVar11)) {
    iVar4 = Get_g_CursorSprite();
    if (iVar11 == iVar4) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b0))))((int4)(this_00));
    }
    else {
      a1 = (int4 *)0x1;
      iVar10 = 0x5043cb;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0xdc))))((int4)(this_00),(int4)(1),(int4)(iVar11),(int4)(0),(int4)(0x9c4),(int4)(0));
      iVar3 = iVar11;
    }
  }
  bVar1 = ScriptSprite__IsCued(this_00,6);
  if ((bVar1) && (*(char *)((int4)this_00 + 0x4b8a) != '\0')) {
    iVar11 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0x12cb] + 0x10))))((int4)((int4 *)this_00[0x12cb]));
    if ((char)iVar11 == '\0') {
      piVar8 = (int4 *)this_00[0x12c7];
      iVar10 = *piVar8;
      iVar11 = rand2(5,0x14);
      ((float8(__attribute__((thiscall))*)(int4,float8))((int4)(*(code **)(iVar10 + 0x280))))((int4)(piVar8),(float8)((float8)iVar11));
      iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
      if (iVar10 < 0) {
        iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
      }
      else {
        iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
        iVar10 = -iVar10;
      }
      piVar8 = (int4 *)this_00[0x12c7];
      iVar11 = *piVar8;
      iVar10 = NormalizeAngleFunc(iVar10 + 0x80);
      ((float8(__attribute__((thiscall))*)(int4,float8))((int4)(*(code **)(iVar11 + 0x288))))((int4)(piVar8),(float8)((float8)iVar10));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x274))))((int4)((int4 *)this_00[0x12c7]),(int4)(this_00));
      goto code_r0x005045ba;
    }
    iVar11 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0x12cb] + 0x47c))))((int4)((int4 *)this_00[0x12cb]));
    if ((char)iVar11 != '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12cb] + 0x84))))((int4)((int4 *)this_00[0x12cb]),(int4)(2),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0x12cb] + 0xbc))))((int4)((int4 *)this_00[0x12cb]));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12cb] + 0x8b8))))((int4)((int4 *)this_00[0x12cb]),(int4)(0x20));
      goto code_r0x005045ba;
    }
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x924))))((int4)(this_00),(int4)((int4 *)this_00[0x12cb]))&0xff)!=0);
    if (!bVar1) {
      xVar12 = B8(0xffffffffffffffff);
      a5 = -1;
      iVar4 = 0x504470;
  PUSHA(_A,52);
      sub_4d3f80(((int4*)_A+6),(int4)this_00);
      xStack_4 = 0;
      a3_3 = 0x50447c;
      iVar11 = Get_EmptySprite();
      piStack_1c0 = ((int4*)_A+2);
      piStack_1c0 = ((int4*)_A+2);
      sub_4d3f80(((int4*)_A+2),iVar11);
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x41);((int4*)_A)[1]=(int4)(100);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)((int4)xVar12);((int4*)_A)[12]=(int4)((int4)(B8(xVar12) >> 0x20));}
      piVar8 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
      iVar10 = this_00[0x12cb];
      xStack_4 = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(**(int4 **)(iVar10 + 0x3d50) + 0x10))))((int4)(*(int4 **)(iVar10 + 0x3d50)),(int4)(piVar8));
      aiStack_14c[0] = A(0x5b8830);
      piStack_1c0 = aiStack_10c;
      xStack_4 = 2;
      aiStack_10c[0] = A(0x5b8824);
      ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
      (*(uint1*)((char*)&xStack_4+0)) = 3;
      xStack_4 = 3;
      sub_500900(aiStack_bc);
      (*(uint1*)((char*)&xStack_4+0)) = 2;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
      BehaviorToken__dtor(aiStack_10c);
      xStack_4 = 0xffffffff;
      BehaviorToken__dtor(aiStack_14c);
    }
  }
  else {
code_r0x005045ba:
    bVar1 = ScriptSprite__IsCued(this_00,8);
    if (bVar1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x2a8))))((int4)((int4 *)this_00[0x12c7]),(int4)(2),(int4)(-1));
      iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x18c))))((int4)((int4 *)this_00[0x12c7]),(int4)(7));
      if (iVar10 != 0xc) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x274))))((int4)((int4 *)this_00[0x12c7]),(int4)(this_00));
      }
    }
    bVar1 = ScriptSprite__IsCued(this_00,9);
    if (bVar1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x2a8))))((int4)((int4 *)this_00[0x12c7]),(int4)(8),(int4)(-1));
    }
    bVar1 = ScriptSprite__IsCued(this_00,0x12);
    if (bVar1) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x26c))))((int4)(this_00),(int4)((int4 *)this_00[0x12cb]))&0xff)!=0);
      if ((bVar1) && (piVar8 = (int4 *)this_00[0x12cb], piVar8[0xf41] == 1)) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar8 + 0x84))))((int4)(piVar8),(int4)(2),(int4)(5));
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0x12cb] + 0xbc))))((int4)((int4 *)this_00[0x12cb]));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12cb] + 0x8b8))))((int4)((int4 *)this_00[0x12cb]),(int4)(0x1fe));
      }
    }
    bVar1 = ScriptSprite__IsCued(this_00,10);
    if (bVar1) {
code_r0x00504698:
      iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12cb] + 0x18c))))((int4)((int4 *)this_00[0x12cb]),(int4)(2));
      piVar8 = piRam0066a820;
      if (iVar10 == 0x10) {
        if (this_00[0x12b3] == 0) {
          iVar10 = *piRam0066a820;
          iVar11 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x34))))((int4)(this_00),(int4)((int4)&piStack_1c0));
          iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar10 + 0x104))))((int4)(piVar8),(int4)(iVar11));
          piVar8 = this_00 + 0x12b0;
          if (iVar10 != this_00[0x12b3]) {
            if ((int4 *)this_00[0x12b1] != piVar8) {
              ((int4 *)this_00[0x12b1])[2] = this_00[0x12b2];
              *(int4 *)(this_00[0x12b2] + 4) = this_00[0x12b1];
              this_00[0x12b2] = (int4)piVar8;
              this_00[0x12b1] = (int4)piVar8;
            }
            this_00[0x12b3] = iVar10;
            if (iVar10 != 0) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 4))))((int4)(piVar8),(int4)(*(int4 *)(*(int4 *)(iVar10 + 0x130) + 4) + 0x130 + iVar10));
            }
          }
          if (this_00[0x12b3] != 0) {
            bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x350))))((int4)(this_00))&0xff)!=0);
            if (bVar1) {
              iVar11 = Get_g_Case((int4 *)&piStack_1c0);
              iVar10 = this_00[0x12b3];
              iVar11 = *(int4 *)(iVar11 + 0xc);
              piVar8 = (int4 *)(iVar10 + 0x3b7c);
              xStack_4 = 4;
              if (iVar11 == *(int4 *)(iVar10 + 0x3b88)) {
code_r0x0050479d:
                if (iVar11 == 0) goto code_r0x005047a5;
                xVar5 = 0;
              }
              else {
                if (*(int4 **)(iVar10 + 0x3b80) != piVar8) {
                  XDLink__Detach(piVar8);
                }
                *(int4 *)(iVar10 + 0x3b88) = iVar11;
                if (iVar11 != 0) {
                  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 4))))((int4)(piVar8),(int4)(*(int4 *)(*(int4 *)(iVar11 + 0x130) + 4) + 0x130 + iVar11));
                  goto code_r0x0050479d;
                }
code_r0x005047a5:
                xVar5 = 0xffffffff;
              }
              xStack_4 = 0xffffffff;
              *(xunknown4 *)(iVar10 + 0x3b8c) = xVar5;
              if (ppiStack_1bc != &piStack_1c0) {
                ppiStack_1bc[2] = piStack_1b8;
                piStack_1b8[1] = (int4)ppiStack_1bc;
              }
            }
          }
        }
        bVar1 = ScriptSprite__IsCued(this_00,10);
        if (bVar1) {
          Sprite_Hole__Dig((int4 *)this_00[0x12cb],true);
          iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
          iVar11 = rand2(-0xf,0xf);
          iVar11 = NormalizeAngleFunc(iVar10 + iVar11);
          iVar10 = *this_00;
          iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar10 + 0xe8))))((int4)(this_00),(int4)(0x14));
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar10 + 0xf8))))((int4)(this_00),(int4)((int4)&piStack_1c0),(int4)(iVar3));
          Sprite_Dirt__DoDirtDigsAnimation
                    ((int4 *)this_00[0x12b3],(int4)piStack_1c0,(int4)ppiStack_1bc,iVar11);
        }
        bVar1 = ScriptSprite__IsCued(this_00,0xb);
        if (bVar1) {
          Sprite_Hole__Dig((int4 *)this_00[0x12cb],false);
          iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
          iVar11 = rand2(-5,5);
          iVar11 = NormalizeAngleFunc(iVar10 + iVar11);
          iVar10 = *this_00;
          iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar10 + 0xe8))))((int4)(this_00),(int4)(0x1b));
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar10 + 0xf8))))((int4)(this_00),(int4)((int4)&piStack_1c0),(int4)(iVar3));
          Sprite_Dirt__DoDirtFillAnimation
                    ((int4 *)this_00[0x12b3],(int4)piStack_1c0,(int4)ppiStack_1bc,iVar11);
        }
      }
    }
    else {
      bVar1 = ScriptSprite__IsCued(this_00,0xb);
      if (bVar1) goto code_r0x00504698;
    }
    bVar1 = ScriptSprite__IsCued(this_00,0xd);
    if (bVar1) {
      iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x47c))))((int4)(this_00));
      if ((char)iVar10 == '\0') {
        *(xunknown1 *)((int4)this_00 + 0x4b89) = 1;
      }
    }
    pcVar9 = pcRam005a73a8;
    if (this_00[0x12cc] == 0x19b) {
      bVar1 = ScriptSprite__IsCued(this_00,3);
      if (bVar1) {
        pvStack_174 = (void *)0x0;
        xStack_170 = 0;
        xStack_16c = 0;
        pvStack_174 = (void *)sub_463ff0(0);
        xStack_4 = 5;
        Match__ctor(&iStack_1b0,0);
        iStack_1b0 = A(0x5b1574);
        xStack_1a4 = 0;
        (*(uint1*)((char*)&xStack_4+0)) = 6;
        (*(uint1*)((char*)&xStack_4+0)) = 6;
        aiStack_1a0[0] = 0;
        aiStack_1a0[1] = 0;
        aiStack_1a0[2] = 0;
        aiStack_1a0[0] = sub_463ff0(0);
        (*(uint1*)((char*)&xStack_4+0)) = 7;
        (*(uint1*)((char*)&xStack_4+0)) = 7;
        aiStack_1a0[3] = 0;
        aiStack_1a0[4] = 0;
        aiStack_1a0[5] = 0;
        aiStack_1a0[3] = sub_463ff0(0);
        (*(uint1*)((char*)&xStack_4+0)) = 8;
        (*(uint1*)((char*)&xStack_4+0)) = 8;
        sub_4cf360(aiStack_1a0 + 6,0);
        iStack_1b0 = A(0x5b1554);
        xStack_1a4 = 0;
        (*(uint1*)((char*)&xStack_4+0)) = 9;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),9);
        pxVar6 = (xunknown4 *)sub_48fae0(aiStack_1a0);
        *pxVar6 = 7;
        pxVar6 = (xunknown4 *)sub_48fae0(aiStack_1a0 + 3);
        *pxVar6 = 0;
        sub_434070(aiStack_1a0 + 6,(int4)piStack_184 + 1);
        piStack_184 = (int4 *)((int4)piStack_184 + 1);
        pxVar6 = (xunknown4 *)(aiStack_1a0[6] + -4 + (int4)piStack_184 * 4);
        sub_481f90((int4)pxVar6,1);
        *pxVar6 = 0x11;
        iVar10 = sub_41b990((int4)piRam0066a820,(int4)&pvStack_174,(int4)&iStack_1b0,0);
        iVar11 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x414))))((int4)(this_00),(int4)(this_00),(int4)(0xb));
        if (iVar11 == 100) {
          iVar11 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          if (0x31 < (int4)(CONCAT44(iVar11 >> 0x1f,iVar11 >> 2) % 100)) goto code_r0x00504a2d;
          bVar1 = true;
        }
        else {
code_r0x00504a2d:
          bVar1 = false;
        }
        if (iVar10 < 3) {
          xVar12 = B8(A(0x6450a8));
          iVar11 = A(0x63bf48);
          iVar10 = 0;
          if (bVar1) {
            a2_00 = (char *)A(0x64c930);
          }
          else {
            a2_00 = (char *)A(0x64c910);
          }
          piVar8 = (int4 *)XDownload__DLLNew(2,a2_00,0);
          piVar8 = (int4 *)RTDynamicCast(piVar8,iVar10,iVar11,(int4)xVar12,
                                         (int4)(B8(xVar12) >> 0x20));
          if (piVar8 == (int4 *)0x0) goto code_r0x00504b74;
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar8 + 0x2d8))))((int4)(piVar8),(int4)(1),(int4)(0));
          Oberon__MoveAlpoToHere((int4 *)A(0x66a810),piVar8,-1);
          iVar10 = *this_00;
          iVar11 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar10 + 0xe8))))((int4)(this_00),(int4)(3));
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar10 + 0xf8))))((int4)(this_00),(int4)((int4)&iStack_164),(int4)(iVar11));
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar8 + 0x38))))((int4)(piVar8),(int4)((int4)&piStack_1c0),(int4)(iStack_164),(int4)(iStack_160));
          iVar10 = *this_00;
          iVar11 = 10;
          iStack_17c = 0;
          iStack_178 = 0;
          iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar10 + 0x374))))((int4)(this_00),(int4)(this_00));
          ProjectPoint(&iStack_17c,iVar10,iVar11);
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar8 + 0x298))))((int4)(piVar8),(int4)(aiStack_15c),(int4)(iStack_17c),(int4)(iStack_178));
          iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0xc))))((int4)((int4 *)this_00[0xf54]));
          piVar7 = (int4 *)(iVar10 + 0x48);
          if (piVar8 != *(int4 **)(iVar10 + 0x54)) {
            if (*(int4 **)(iVar10 + 0x4c) != piVar7) {
              (*(int4 **)(iVar10 + 0x4c))[2] = *(int4 *)(iVar10 + 0x50);
              *(xunknown4 *)(*(int4 *)(iVar10 + 0x50) + 4) = *(xunknown4 *)(iVar10 + 0x4c);
              *(int4 **)(iVar10 + 0x50) = piVar7;
              *(int4 **)(iVar10 + 0x4c) = piVar7;
            }
            *(int4 **)(iVar10 + 0x54) = piVar8;
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 4))))((int4)(piVar7),(int4)(*(int4 *)(piVar8[0x4c] + 4) + 0x130 + (int4)piVar8));
          }
          pcVar9 = pcRam005a73a8;
        }
        else {
code_r0x00504b74:
          iVar10 = Get_g_CursorSprite();
          iVar11 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0xc))))((int4)((int4 *)this_00[0xf54]));
          piVar8 = (int4 *)(iVar11 + 0x48);
          if (iVar10 != *(int4 *)(iVar11 + 0x54)) {
            if (*(int4 **)(iVar11 + 0x4c) != piVar8) {
              (*(int4 **)(iVar11 + 0x4c))[2] = *(int4 *)(iVar11 + 0x50);
              *(xunknown4 *)(*(int4 *)(iVar11 + 0x50) + 4) = *(xunknown4 *)(iVar11 + 0x4c);
              *(int4 **)(iVar11 + 0x50) = piVar8;
              *(int4 **)(iVar11 + 0x4c) = piVar8;
            }
            *(int4 *)(iVar11 + 0x54) = iVar10;
            if (iVar10 != 0) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 4))))((int4)(piVar8),(int4)(*(int4 *)(*(int4 *)(iVar10 + 0x130) + 4) + 0x130 + iVar10));
            }
          }
        }
        iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x414))))((int4)(this_00),(int4)(this_00),(int4)(0xb));
        if (iVar10 < 1) {
code_r0x00504bd0:
          xVar2 = 0;
        }
        else {
          iVar10 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          if (0x31 < (int4)(CONCAT44(iVar10 >> 0x1f,iVar10 >> 2) % 100)) goto code_r0x00504bd0;
          xVar2 = 1;
        }
        *(xunknown1 *)((int4)this_00 + 0x3ed5) = xVar2;
        (*(uint1*)((char*)&xStack_4+0)) = 0xc;
        (*(uint1*)((char*)&xStack_4+0)) = 0xc;
        CharacterSprite__DispatchGoals(aiStack_1a0 + 6,aiStack_1a0[6],piStack_184);
        sub_406510((int4)(aiStack_1a0 + 6));
        (*(uint1*)((char*)&xStack_4+0)) = 0xb;
        (*(uint1*)((char*)&xStack_4+0)) = 0xb;
        sub_406510((int4)(aiStack_1a0 + 3));
        (*(uint1*)((char*)&xStack_4+0)) = 10;
        (*(uint1*)((char*)&xStack_4+0)) = 10;
        sub_406510((int4)aiStack_1a0);
        iStack_1b0 = A(0x5a76d0);
        (*(uint1*)((char*)&xStack_4+0)) = 0xd;
        (*(uint1*)((char*)&xStack_4+0)) = 0xd;
        if (piStack_1ac != &iStack_1b0) {
          do {
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_1ac)))((int4)(piStack_1ac));
          } while (piStack_1ac != &iStack_1b0);
        }
        (*(uint1*)((char*)&xStack_4+0)) = 5;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),5);
        XDLink__dtor(&iStack_1b0);
        xStack_4 = 0xffffffff;
        if (pvStack_174 != (void *)0x0) {
          PetzDelete(pvStack_174);
          pvStack_174 = (void *)0x0;
        }
      }
    }
    if (*(char *)((int4)this_00 + 0x4b89) != '\0') {
      bVar1 = ScriptSprite__IsCued(this_00,0xe);
      if (bVar1) {
        iVar10 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar10 >> 0x1f,iVar10 >> 2) % 100) < 0x32) {
          piVar8 = *(int4 **)(this_00[0x12d9] + 0x9b0);
          iVar10 = *piVar8;
          iVar11 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x410))))((int4)(this_00),(int4)(0),(int4)(1),(int4)(3));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar10 + 0x14))))((int4)(piVar8),(int4)(iVar11));
          iVar10 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          if ((int4)(CONCAT44(iVar10 >> 0x1f,iVar10 >> 2) % 100) < 0x14) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x820))))((int4)(this_00),(int4)(0x13));
          }
        }
      }
      bVar1 = ScriptSprite__IsCued(this_00,0xf);
      if (bVar1) {
        iVar10 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar10 >> 0x1f,iVar10 >> 2) % 100) < 10) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x820))))((int4)(this_00),(int4)(0x14));
        }
      }
      bVar1 = ScriptSprite__IsCued(this_00,0x10);
      if (bVar1) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x820))))((int4)(this_00),(int4)(8));
      }
    }
    if ((auStack_168[0] & 1) == 0) goto code_r0x00504d4f;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(3));
code_r0x00504d4f:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a73a8
#undef piRam0066a820
#undef piStack_1c0
#undef ppiStack_1bc
#undef piStack_1b8
#undef iStack_1b0
#undef piStack_1ac
#undef xStack_1a4
#undef aiStack_1a0
#undef piStack_184
#undef iStack_17c
#undef iStack_178
#undef pvStack_174
#undef xStack_170
#undef xStack_16c
#undef auStack_168
#undef iStack_164
#undef iStack_160
#undef aiStack_15c
#undef aiStack_14c
#undef aiStack_10c
#undef aiStack_bc
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe00
#undef in_stack_fffffe04
#undef in_stack_fffffe10
