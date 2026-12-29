#include "petz.h"

/* 508f30 */
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl Get_g_BannerSprite(void);
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern void __thiscall Fudger__Reset(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int2 __thiscall PetSprite__GetDependentID(int4 *this);
extern int4 __cdecl sub_45b320(float8 a1);
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern int4 __thiscall XDLink__ctor(int4 *this);
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __cdecl sub_4d32b0(int4 a1);
extern int4 __thiscall sub_4b9330(int4 *this);
extern void __thiscall Fudger__SetDriftTarget(int4 *this, int4 a1);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl PickFrom4(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall BehaviorToken__dtor(int4 *this);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define fRam005aa3a8 (*(float8 *)A(0x5aa3a8))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall StateDropped__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define iStack_188 (*(int4 *)(_stk+64))
#define iStack_184 (*(int4 *)(_stk+68))
#define piStack_180 (*(int4 **)(_stk+72))
#define piStack_17c (*(int4 **)(_stk+76))
#define iStack_178 (*(int4 *)(_stk+80))
#define bStack_171 (*(bool *)(_stk+87))
#define xStack_170 (*(xunknown8 *)(_stk+88))
#define auStack_168 (*(uint1 (*) [4])(_stk+96))
#define iStack_164 (*(int4 *)(_stk+100))
#define iStack_160 (*(int4 *)(_stk+104))
#define axStack_15c (*(xunknown1 (*) [4])(_stk+108))
#define iStack_158 (*(int4 *)(_stk+112))
#define aiStack_154 (*(int4 (*) [2])(_stk+116))
#define aiStack_14c (*(int4 (*) [4])(_stk+124))
#define aiStack_13c (*(int4 (*) [10])(_stk+140))
#define aiStack_114 (*(int4 (*) [20])(_stk+180))
#define aiStack_c4 (*(int4 (*) [28])(_stk+260))
#define aiStack_54 (*(int4 (*) [4])(_stk+372))
#define aiStack_44 (*(int4 (*) [5])(_stk+388))
#define aiStack_30 (*(int4 (*) [7])(_stk+408))
#define aiStack_14 (*(int4 (*) [2])(_stk+436))
#define xStack_c (*(xunknown4 *)(_stk+444))
#define xStack_8 (*(xunknown4 *)(_stk+448))
#define xStack_4 (*(xunknown4 *)(_stk+452))
#define in_stack_fffffe38 (*(int4 *)(_stk+0))
#define in_stack_fffffe3c (*(int4 *)(_stk+4))
#define in_stack_fffffe48 (*(int4 *)(_stk+16))
void __thiscall StateDropped__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[456] __attribute__((aligned(4)));

  code *pcVar1;
  bool bVar2;
  bool bVar3;
  int2 iVar4;
  int4 *this_00;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  xunknown2 extraout_var=0;
  xunknown2 extraout_var_00=0;
  xunknown2 extraout_var_01=0;
  xunknown2 extraout_var_02=0;
  xunknown4 xVar9;
  xunknown4 *pxVar10;
  int4 *piVar11;
  xunknown4 *pxVar12;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  float8 fVar13;
  int4 aiStackY_3d8 [128];


  int4 iVar14;

  int4 iVar15;
  int4 iVar16;
  int4 iVar17;
  int4 *piVar18;
  int4 iVar19;
  int4 iVar20;
  int4 iVar21;
  int4 iVar22;
  int4 iVar23;
  int4 iVar24;
























  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar16 = 0x508f6a;
  piVar18 = a1;
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  bStack_171 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x354))))((int4)(this_00),(int4)(this_00),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
  /* DELUXE: the 2002 path only asks for a ledge on release. Reuse
     its normal landing and reference tracking on later falling steps. */
  extern int4 __cdecl dlx_drop_target(int4*,int4,int4);
  if (!a2) {
    iVar8=dlx_drop_target(this_00,0,a3);
    if(!iVar8)goto code_r0x00509f6e;
    goto deluxe_attach;
  }
  this_00[0x12cc] = 0;
  Fudger__SetDriftTarget(this_00 + 0x78,0);
  *(xunknown1 *)(this_00 + 0x85) = 1;
  iVar8 = *this_00;
  *(xunknown1 *)(this_00 + 0xfa8) = 1;
  *(xunknown1 *)((int4)this_00 + 0x4915) = 1;
  piVar11 = this_00 + 0x12dc;
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar8 + 0xe8))))((int4)(this_00),(int4)(0xf));
  piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar8 + 0xf8))))((int4)(this_00),(int4)((int4 *)&xStack_170),(int4)(iVar5));
  *piVar11 = *piVar6;
  this_00[0x12dd] = piVar6[1];
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x930))))((int4)(this_00))&0xff)!=0);
  if ((bVar2) && (bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3e4))))((int4)(this_00))&0xff)!=0), bVar2)) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x984))))((int4)(this_00),(int4)(a1),(int4)(piVar11));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12bb] + 0x38))))((int4)((int4 *)this_00[0x12bb]),(int4)((int4)&xStack_170),(int4)(*piVar11),(int4)(this_00[0x12dd]));
    iVar8 = this_00[0x12bb];
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x34))))((int4)((int4 *)this_00[0xf54]),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x3a0))))((int4)(this_00),(int4)(5),(int4)(0x29a));
    iVar5 = this_00[0xf81];
    iVar22 = -1;
    iVar21 = -1;
    *(xunknown1 *)((int4)this_00 + 0x4b8a) = 1;
    iVar20 = 0x509074;
    iVar7 = Get_EmptySprite();
  PUSHA(_A,52);
    (*(uint4*)((char*)&xStack_170+0)) = ((int4*)_A+6);
    xStack_170 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_170+4)),((int4*)_A+6))));
    iVar14 = 0x509083;
    sub_4d3f80(((int4*)_A+6),iVar7);
    xStack_4 = 0;
    sub_4d3f80(((int4*)_A+2),iVar8);
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x22);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar5);((int4*)_A)[11]=(int4)(iVar21);((int4*)_A)[12]=(int4)(iVar22);}
    piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_154),_A,52));
    piVar11 = (int4 *)this_00[0xf54];
    xStack_4 = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar11 + 0x10))))((int4)(piVar11),(int4)(piVar6));
    xStack_4 = 0xffffffff;
    aiStack_154[0] = A(0x5b8830);
    aiStack_114[0] = A(0x5b8824);
    sub_500900(aiStack_c4);
    BehaviorToken__dtor(aiStack_114);
    BehaviorToken__dtor(aiStack_154);
  }
  bVar2 = false;
  if (((int2)this_00[0x1240] != -1) &&
     (iVar8 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)piRam0066a820 + 0x32a),(int4)(A(0x63b2b0))), iVar8 != 0)) {
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3e4))))((int4)(this_00))&0xff)!=0);
    if (bVar3) {
      iVar8 = 0;
      if (0 < iRam0066a860) {
        piVar11 = piRam0066a85c;
        do {
          if (*(int2 *)(*piVar11 + 0x3694) == (int2)this_00[0x1240]) {
            iVar8 = piRam0066a85c[iVar8];
            goto code_r0x00509180;
          }
          iVar8 = iVar8 + 1;
          piVar11 = piVar11 + 1;
        } while (iVar8 < iRam0066a860);
      }
      iVar8 = 0;
code_r0x00509180:
      piStack_17c = &iStack_184;
      piStack_180 = &iStack_184;
      iVar5 = this_00[0xfbd];
      xStack_4 = 2;
      iStack_178 = 0;
      iStack_184 = A(0x5b6400);
      sub_481e80(&iStack_184,iVar5);
      bVar3 = iVar8 != iStack_178;
      xStack_4 = 0xffffffff;
      iStack_184 = A(0x5a76ac);
      if (piStack_180 != &iStack_184) {
        XDLink__Detach(&iStack_184);
      }
      if (bVar3) {
        bVar2 = true;
        iVar5 = Get_g_BannerSprite();
        iVar8 = iRam0066a860;
        iVar7 = 0;
        pxVar10 = (xunknown4 *)(*(int4 *)(iVar5 + 0x3650) + 0x2ac0);
        pxVar12 = (xunknown4 *)A(0x647d28);
        for (iVar14 = 0x90; iVar14 != 0; iVar14 = iVar14 + -1) {
          *pxVar12 = *pxVar10;
          pxVar10 = pxVar10 + 1;
          pxVar12 = pxVar12 + 1;
        }
        if (0 < iVar8) {
          piVar11 = piRam0066a85c;
          do {
            if (*(int2 *)(*piVar11 + 0x3694) == (int2)this_00[0x1240]) {
              piVar11 = (int4 *)piRam0066a85c[iVar7];
              goto code_r0x00509257;
            }
            iVar7 = iVar7 + 1;
            piVar11 = piVar11 + 1;
          } while (iVar7 < iVar8);
        }
        piVar11 = (int4 *)0x0;
code_r0x00509257:
        iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar11 + 0x480))))((int4)(piVar11));
        if ((char)iVar8 != '\0') {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar11[0xf54] + 0x34))))((int4)((int4 *)piVar11[0xf54]),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar11 + 0x3a0))))((int4)(piVar11),(int4)(-1),(int4)(0x29a));
          iVar22 = -1;
          iVar21 = -1;
          iVar20 = 5;
          iVar14 = 0x509293;
          iVar8 = Get_EmptySprite();
  PUSHA(_A,52);
          (*(uint4*)((char*)&xStack_170+0)) = ((int4*)_A+6);
          xStack_170 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_170+4)),((int4*)_A+6))));
          iVar5 = 0x5092a2;
          sub_4d3f80(((int4*)_A+6),iVar8);
          xStack_4 = 3;
          iVar7 = 0x5092b2;
          iVar8 = Get_EmptySprite();
          sub_4d3f80(((int4*)_A+2),iVar8);
          xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x44);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar20);((int4*)_A)[11]=(int4)(iVar21);((int4*)_A)[12]=(int4)(iVar22);}
          piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_154),_A,52));
          piVar18 = (int4 *)piVar11[0xf54];
          xStack_4 = 4;
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar18 + 0x10))))((int4)(piVar18),(int4)(piVar6));
          xStack_4 = 0xffffffff;
          aiStack_154[0] = A(0x5b8830);
          aiStack_114[0] = A(0x5b8824);
          sub_500900(aiStack_c4);
          BehaviorToken__dtor(aiStack_114);
          BehaviorToken__dtor(aiStack_154);
        }
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x34))))((int4)((int4 *)this_00[0xf54]),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b0))))((int4)(this_00));
        iVar23 = -1;
        iVar22 = -1;
        iVar21 = -1;
        iVar4 = PetSprite__GetDependentID(this_00);
        iVar8 = CONCAT22(extraout_var,iVar4);
        iVar20 = 0x509361;
        iVar5 = sub_4d32b0(iVar8);
  PUSHA(_A,52);
        (*(uint4*)((char*)&xStack_170+0)) = ((int4*)_A+6);
        (*(uint4*)((char*)&xStack_170+0)) = ((int4*)_A+6);
        iVar7 = 0x509370;
        (*(uint4*)((char*)&xStack_170+0)) = ((int4*)_A+6);
        sub_4d3f80(((int4*)_A+6),iVar5);
        xStack_4 = 5;
        iVar14 = 0x509380;
        iVar5 = Get_EmptySprite();
        sub_4d3f80(((int4*)_A+2),iVar5);
        xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x19);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar21);((int4*)_A)[11]=(int4)(iVar22);((int4*)_A)[12]=(int4)(iVar23);}
        piVar11 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_154),_A,52));
        piVar18 = (int4 *)this_00[0xf54];
        xStack_4 = 6;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar18 + 0x10))))((int4)(piVar18),(int4)(piVar11));
        xStack_4 = 0xffffffff;
        aiStack_154[0] = A(0x5b8830);
        aiStack_114[0] = A(0x5b8824);
        sub_500900(aiStack_c4);
        BehaviorToken__dtor(aiStack_114);
        BehaviorToken__dtor(aiStack_154);
        iVar22 = -1;
        iVar21 = 1;
        iVar20 = 0;
        iVar4 = PetSprite__GetDependentID(this_00);
        iVar8 = CONCAT22(extraout_var_00,iVar4);
        piVar18 = (int4 *)0x5093ff;
        iVar5 = sub_4d32b0(iVar8);
  PUSHA(_A,52);
        (*(uint4*)((char*)&xStack_170+0)) = ((int4*)_A+6);
        xStack_170 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_170+4)),((int4*)_A+6))));
        iVar7 = 0x50940e;
        sub_4d3f80(((int4*)_A+6),iVar5);
        xStack_4 = 7;
        iVar14 = 0x50941e;
        iVar5 = Get_EmptySprite();
        sub_4d3f80(((int4*)_A+2),iVar5);
        xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(10);((int4*)_A)[1]=(int4)(100);((int4*)_A)[10]=(int4)(iVar20);((int4*)_A)[11]=(int4)(iVar21);((int4*)_A)[12]=(int4)(iVar22);}
        piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_154),_A,52));
        piVar11 = (int4 *)this_00[0xf54];
        xStack_4 = 8;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar11 + 0x10))))((int4)(piVar11),(int4)(piVar6));
        xStack_4 = 0xffffffff;
        aiStack_154[0] = A(0x5b8830);
        aiStack_114[0] = A(0x5b8824);
        sub_500900(aiStack_c4);
        BehaviorToken__dtor(aiStack_114);
code_r0x005095c6:
        BehaviorToken__dtor(aiStack_154);
      }
    }
    else {
      iVar8 = 0;
      if (0 < iRam0066a860) {
        piVar11 = piRam0066a85c;
        do {
          if (*(int2 *)(*piVar11 + 0x3694) == (int2)this_00[0x1240]) {
            piVar11 = (int4 *)piRam0066a85c[iVar8];
            goto code_r0x005094b6;
          }
          iVar8 = iVar8 + 1;
          piVar11 = piVar11 + 1;
        } while (iVar8 < iRam0066a860);
      }
      piVar11 = (int4 *)0x0;
code_r0x005094b6:
      piVar11 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(aiStack_14),(int4)(piVar11));
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(&iStack_184),(int4)(this_00));
      fVar13 = SQRT((float8)((piVar6[1] - piVar11[1]) * (piVar6[1] - piVar11[1]) +
                            (*piVar6 - *piVar11) * (*piVar6 - *piVar11)));
      xStack_170 = B8(fVar13);
      (*(uint4*)((char*)&xStack_170+4)) = (xunknown4)(B8(fVar13) >> 0x20);
      (*(uint4*)((char*)&xStack_170+0)) = SUB84(fVar13,0);
      iVar8 = sub_45b320(fVar13);
      if (this_00[0xf81] * 2 < iVar8) {
        iVar22 = -1;
        iVar21 = -1;
        iVar20 = -1;
        iVar4 = PetSprite__GetDependentID(this_00);
        iVar8 = CONCAT22(extraout_var_01,iVar4);
        piVar18 = (int4 *)0x509537;
        iVar5 = sub_4d32b0(iVar8);
  PUSHA(_A,52);
        (*(uint4*)((char*)&xStack_170+0)) = ((int4*)_A+6);
        xStack_170 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_170+4)),((int4*)_A+6))));
        iVar7 = 0x509546;
        sub_4d3f80(((int4*)_A+6),iVar5);
        xStack_4 = 9;
        iVar14 = 0x509556;
        iVar5 = Get_EmptySprite();
        sub_4d3f80(((int4*)_A+2),iVar5);
        xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x22);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar20);((int4*)_A)[11]=(int4)(iVar21);((int4*)_A)[12]=(int4)(iVar22);}
        piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_154),_A,52));
        piVar11 = (int4 *)this_00[0xf54];
        xStack_4 = 10;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar11 + 0x10))))((int4)(piVar11),(int4)(piVar6));
        xStack_4 = 0xffffffff;
        aiStack_154[0] = A(0x5b8830);
        aiStack_114[0] = A(0x5b8824);
        sub_500900(aiStack_c4);
        BehaviorToken__dtor(aiStack_114);
        goto code_r0x005095c6;
      }
    }
  }
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x138))))((int4)(this_00))&0xff)!=0);
  if (((bVar3) && (bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3e4))))((int4)(this_00))&0xff)!=0), bVar3)) &&
     ((char)this_00[0x1243] == '\0')) {
    iVar8 = Get_g_BannerSprite();
    pxVar10 = (xunknown4 *)(*(int4 *)(iVar8 + 0x3650) + 0x2880);
    pxVar12 = (xunknown4 *)A(0x647d28);
    for (iVar5 = 0x90; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pxVar12 = *pxVar10;
      pxVar10 = pxVar10 + 1;
      pxVar12 = pxVar12 + 1;
    }
    bVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x480))))((int4)(this_00));
    if (bVar3) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x34))))((int4)((int4 *)this_00[0xf54]),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
      iVar22 = -1;
      iVar21 = -1;
      iVar20 = 5;
      iVar14 = 0x509649;
      iVar8 = Get_EmptySprite();
  PUSHA(_A,52);
      (*(uint4*)((char*)&xStack_170+0)) = ((int4*)_A+6);
      xStack_170 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_170+4)),((int4*)_A+6))));
      iVar5 = 0x509658;
      sub_4d3f80(((int4*)_A+6),iVar8);
      xStack_4 = 0xb;
      iVar7 = 0x509668;
      iVar8 = Get_EmptySprite();
      sub_4d3f80(((int4*)_A+2),iVar8);
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x44);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar20);((int4*)_A)[11]=(int4)(iVar21);((int4*)_A)[12]=(int4)(iVar22);}
      piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_154),_A,52));
      piVar11 = (int4 *)this_00[0xf54];
      xStack_4 = 0xc;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar11 + 0x10))))((int4)(piVar11),(int4)(piVar6));
      xStack_4 = 0xffffffff;
      aiStack_154[0] = A(0x5b8830);
      aiStack_114[0] = A(0x5b8824);
      sub_500900(aiStack_c4);
      BehaviorToken__dtor(aiStack_114);
      aiStack_154[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_154);
    }
  }
  iVar8 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)piRam0066a820 + 0x32a),(int4)(A(0x63b2b0)));
  if (((iVar8 != 0) && (bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3e4))))((int4)(this_00))&0xff)!=0), bVar3)) &&
     ((bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x138))))((int4)(this_00))&0xff)!=0), !bVar3 &&
      ((!bVar2 && (bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x930))))((int4)(this_00))&0xff)!=0), !bVar2)))))) {
    *(xunknown1 *)(this_00 + 0x85) = 1;
    Fudger__SetFudgerNow(this_00 + 0x78,0x80);
    ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)auStack_168))&0xff)!=0);
    if ((int2)this_00[0x1240] != -1) {
      *(xunknown1 *)(this_00 + 0x12e2) = 1;
    }
    PetSprite__NewState(this_00,0xd);
    goto code_r0x0050a61d;
  }
  piVar11 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3f8))))((int4)(this_00));
  if ((((piVar11 != (int4 *)0x0) &&
       (iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4ac))))((int4)(this_00),(int4)(piVar11)), iVar8 != 0)) &&
      (bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x138))))((int4)(this_00))&0xff)!=0), !bVar2)) && ((int2)this_00[0x1240] == -1))
  {
    piVar18 = this_00 + 0x12c4;
    if (piVar11 != (int4 *)this_00[0x12c7]) {
      if ((int4 *)this_00[0x12c5] != piVar18) {
        ((int4 *)this_00[0x12c5])[2] = this_00[0x12c6];
        *(int4 *)(this_00[0x12c6] + 4) = this_00[0x12c5];
        this_00[0x12c6] = (int4)piVar18;
        this_00[0x12c5] = (int4)piVar18;
      }
      this_00[0x12c7] = (int4)piVar11;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar18 + 4))))((int4)(piVar18),(int4)(*(int4 *)(piVar11[0x4c] + 4) + 0x130 + (int4)piVar11));
    }
    PetSprite__NewState(this_00,0x11);
    goto code_r0x0050a61d;
  }
  iVar8=dlx_drop_target(this_00,1,0); /* DELUXE: nearest platform first */
  extern int4 __cdecl dlx_desk_falls(void);
  if(!iVar8&&!dlx_desk_falls()){
    /* Preserve custom GetLedgeNearby implementations on release. */
    int4 *nearby=(int4*)((int4(__thiscall*)(int4*,int4*))(*(int4*)(*this_00+0x95c)))(this_00,&iStack_184);
    iVar8=nearby[3];
    iStack_184=A(0x5a76ac);
    if(piStack_180!=&iStack_184)XDLink__Detach(&iStack_184);
  }
deluxe_attach:
  iVar5 = this_00[0x125a];
  piVar11 = this_00 + 0x1257;
  xStack_4 = 0xd;
  if (iVar8 != iVar5) {
    if ((int4 *)this_00[0x1258] != piVar11) {
      XDLink__Detach(piVar11);
    }
    this_00[0x125a] = iVar8;
    if (iVar8 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar11 + 4))))((int4)(piVar11),(int4)(iVar8));
    }
  }
  xStack_4 = 0xffffffff;
  /* DELUXE: the selected ledge was borrowed from the area's live list. */
  iVar8 = this_00[0x125a];
  if (((iVar8 != 0) && (*(int4 *)(iVar8 + 0xc) <= *(int4 *)(iVar8 + 0x14))) &&
     (((*(int4 *)(iVar8 + 0x10) <= *(int4 *)(iVar8 + 0x18) &&
       ((bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x47c))))((int4)(this_00))&0xff)!=0), !bVar2 && ((int2)this_00[0x1240] == -1)))
       ) && (iVar8 = this_00[0x125a], *(char *)(iVar8 + 0x29) != '\0')))) {
    iVar16 = 0;
    if (0 < *(int4 *)(iVar8 + 0x20)) {
      piVar18 = (int4 *)(*(int4 *)(iVar8 + 0x1c) + 0xc);
      do {
        if ((int4 *)*piVar18 == this_00) goto code_r0x00509961;
        iVar16 = iVar16 + 1;
        piVar18 = piVar18 + 4;
      } while (iVar16 < *(int4 *)(iVar8 + 0x20));
    }
    XDLink__ctor(&iStack_184);
    xStack_4 = 0xe;
    iStack_178 = 0;
    iStack_184 = A(0x5b57ec);
    sub_481e80(&iStack_184,(int4)this_00);
    xStack_4 = 0xf;
    piVar18 = (int4 *)sub_4b9330((int4 *)(iVar8 + 0x1c));
    sub_481e80(piVar18,iStack_178);
    xStack_4 = 0xffffffff;
    XDLink__dtor(&iStack_184);
code_r0x00509961:
    PetSprite__NewState(this_00,0x31);
    goto code_r0x0050a61d;
  }
  if (!a2) goto code_r0x00509f6e; /* DELUXE: never replay the release */
  if ((int2)this_00[0x1240] != -1) {
    iVar8 = 0;
    if (0 < iRam0066a860) {
      piVar11 = piRam0066a85c;
      do {
        if (*(int2 *)(*piVar11 + 0x3694) == (int2)this_00[0x1240]) {
          iVar8 = piRam0066a85c[iVar8];
          goto code_r0x005099ac;
        }
        iVar8 = iVar8 + 1;
        piVar11 = piVar11 + 1;
      } while (iVar8 < iRam0066a860);
    }
    iVar8 = 0;
code_r0x005099ac:
    piStack_17c = &iStack_184;
    piStack_180 = &iStack_184;
    iVar5 = this_00[0xfbd];
    xStack_4 = 0x10;
    iStack_178 = 0;
    iStack_184 = A(0x5b6400);
    sub_481e80(&iStack_184,iVar5);
    bVar2 = iVar8 == iStack_178;
    xStack_4 = 0xffffffff;
    iStack_184 = A(0x5a76ac);
    if (piStack_180 != &iStack_184) {
      XDLink__Detach(&iStack_184);
    }
    if (bVar2) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x34))))((int4)((int4 *)this_00[0xf54]),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
      iVar22 = -1;
      iVar21 = -1;
      iVar20 = 1;
      iVar4 = PetSprite__GetDependentID(this_00);
      iVar8 = CONCAT22(extraout_var_02,iVar4);
      piVar18 = (int4 *)0x509a3e;
      iVar5 = sub_4d32b0(iVar8);
  PUSHA(_A,52);
      (*(uint4*)((char*)&xStack_170+0)) = ((int4*)_A+6);
      xStack_170 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_170+4)),((int4*)_A+6))));
      iVar7 = 0x509a4d;
      sub_4d3f80(((int4*)_A+6),iVar5);
      xStack_4 = 0x11;
      iVar14 = 0x509a5d;
      iVar5 = Get_EmptySprite();
      sub_4d3f80(((int4*)_A+2),iVar5);
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(10);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar20);((int4*)_A)[11]=(int4)(iVar21);((int4*)_A)[12]=(int4)(iVar22);}
      piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_154),_A,52));
      piVar11 = (int4 *)this_00[0xf54];
      xStack_4 = 0x12;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar11 + 0x10))))((int4)(piVar11),(int4)(piVar6));
      xStack_4 = 0xffffffff;
      aiStack_154[0] = A(0x5b8830);
      aiStack_114[0] = A(0x5b8824);
      sub_500900(aiStack_c4);
      aiStack_114[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_114);
      aiStack_154[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_154);
    }
  }
  iVar8 = Get_ShlGlobals();
  iVar5 = Get_ShlGlobals();
  iVar7 = Get_ShlGlobals();
  iVar14 = Get_ShlGlobals();
  iVar8 = *(int4 *)(iVar14 + 0x2fc) - *(int4 *)(iVar8 + 0x304);
  iVar5 = *(int4 *)(iVar5 + 0x2f8) - *(int4 *)(iVar7 + 0x300);
  fVar13 = SQRT((float8)(iVar5 * iVar5 + iVar8 * iVar8));
  if (fVar13 <= fRam005a9578) {
    if (fRam005a9578 <= fVar13) {
      iStack_188 = 0;
    }
    else {
      iStack_188 = (int4)fVar13;
      if (fRam005a9570 <= (float8)iStack_188 - fVar13) {
        iStack_188 = iStack_188 + -1;
      }
    }
  }
  else {
    iStack_188 = (int4)fVar13;
    if (fRam005a9570 <= fVar13 - (float8)iStack_188) {
      iStack_188 = iStack_188 + 1;
    }
  }
  iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
  if ((((iVar8 != 0) || (iVar8 = Get_ShlGlobals(), *(int4 *)(iVar8 + 0x30) == 0)) ||
      (bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x47c))))((int4)(this_00))&0xff)!=0), bVar2)) ||
     ((iStack_188 < 0x29 || (0x95 < iStack_188)))) {
code_r0x00509be3:
    bVar2 = false;
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x90))))((int4)((int4)this_00),(int4)(0x40000062),(int4)(0x40000063));
  }
  else {
    iVar8 = Get_ShlGlobals();
    iVar5 = Get_ShlGlobals();
    iStack_188 = *(int4 *)(iVar5 + 0x2f8) - *(int4 *)(iVar8 + 0x300);
    piVar11 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(&iStack_184),(int4)(this_00));
    iVar5 = *piVar11 + iStack_188 * 3;
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
    if (iVar8 < 1) {
code_r0x00509d20:
      iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
      if (iVar8 < 0) {
        iVar8 = Get_ShlGlobals();
        iVar5 = iVar5 - *(int4 *)(iVar8 + 0x2b4);
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        if (iVar5 < this_00[0xf81]) goto code_r0x00509d4f;
      }
      goto code_r0x00509be3;
    }
    iVar8 = Get_ShlGlobals();
    iVar8 = iVar5 - *(int4 *)(iVar8 + 0x2ac);
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    if (this_00[0xf81] <= iVar8) goto code_r0x00509d20;
code_r0x00509d4f:
    bVar2 = true;
  }
  iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x28))))((int4)(this_00));
  iVar8 = *(int4 *)(iVar5 + 0xc);
  iVar5 = *(int4 *)(iVar5 + 4);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x34))))((int4)(this_00),(int4)((int4)&iStack_164));
  iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&iStack_164));
  (*(uint4*)((char*)&xStack_170+0)) = (int4 *)iVar7;
  xStack_170 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_170+4)),iVar7)));
  iVar14 = Get_ShlGlobals();
  iVar7 = *this_00;
  iVar20 = Get_ShlGlobals();
  iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar7 + 0x37c))))((int4)(this_00),(int4)((int4 *)(iVar14 + 0x300)),(int4)((int4 *)(iVar20 + 0x2f8)));
  if (iVar7 == 0x7fff) {
    iVar7 = 0;
  }
  if ((((iVar8 - iVar5) / 2 < (int4)(int4 *)xStack_170 - iStack_160) || (bStack_171 != false)) ||
     (((0x50 < iVar7 || (iVar7 < -0x50)) && (0x32 < iStack_188)))) {
    this_00[0x12cc] = 0x84;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x84));
  }
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(&iStack_184),(int4)(this_00));
  iVar8 = Get_ShlGlobals();
  iVar8 = *(int4 *)(iVar8 + 0x2b8);
  iVar5 = *(int4 *)(iVar5 + 4);
  iVar7 = this_00[0xf82];
  if (((this_00[0x12cc] == 0x84) ||
      (iVar14 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1)), iVar14 != 0)) ||
     (iVar14 = Get_ShlGlobals(), *(int4 *)(iVar14 + 0x30) == 0)) {
code_r0x00509e25:
    if (bVar2) {
code_r0x00509e31:
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x47c))))((int4)(this_00))&0xff)!=0);
      if (!bVar2) {
        piVar18 = this_00 + 0xcd6;
        if (this_00[0xcd9] != 0) {
          if ((int4 *)this_00[0xcd7] != piVar18) {
            ((int4 *)this_00[0xcd7])[2] = this_00[0xcd8];
            *(int4 *)(this_00[0xcd8] + 4) = this_00[0xcd7];
            this_00[0xcd8] = (int4)piVar18;
            this_00[0xcd7] = (int4)piVar18;
          }
          this_00[0xcd9] = 0;
        }
        Fudger__Reset(this_00 + 0x2a0);
        Fudger__Reset(this_00 + 0x2ce);
        iVar16 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
        if (iVar16 < 1) {
          iVar16 = Get_ShlGlobals();
          iVar16 = *(int4 *)(iVar16 + 0x2b4) + -4;
        }
        else {
          iVar16 = Get_ShlGlobals();
          iVar16 = *(int4 *)(iVar16 + 0x2ac) + 4;
        }
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(&iStack_184),(int4)(this_00));
        iVar8 = *this_00;
        iVar5 = *(int4 *)(iVar5 + 4) + this_00[0xf82];
        iVar24 = 0x40000063;
        iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar8 + 0xe8))))((int4)(this_00),(int4)(4));
        iVar19 = 0x40000004;
        iVar17 = 0;
        iVar15 = 2;
        iVar23 = 0x40000007;
        iVar22 = 0;
        iVar21 = 1;
        iVar20 = 0x40000007;
        iVar14 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
        ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar8 + 0x90))))((int4)((int4)this_00),(int4)(0x40000007),(int4)(0),(int4)(((iVar14 < 1) - 1 & 0x80) - 0x40),(int4)(iVar20),(int4)(iVar21),(int4)(iVar22),(int4)(iVar23),(int4)(iVar15),(int4)(iVar17),(int4)(iVar19),(int4)(iVar7),(int4)(iVar16),(int4)(iVar5),(int4)(iVar24));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x20c));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x130));
        iVar16 = *this_00;
        iVar8 = PickFrom4(0x20,0x19,0x15,0x18);
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar16 + 0x820))))((int4)(this_00),(int4)(iVar8));
        goto code_r0x00509f6e;
      }
    }
  }
  else {
    if (iStack_188 < 0) {
      iStack_188 = -iStack_188;
    }
    if (iStack_188 < 0x1f) goto code_r0x00509e25;
    if (bVar2) goto code_r0x00509e31;
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x47c))))((int4)(this_00))&0xff)!=0);
    if (!bVar2) {
      iVar16 = *this_00;
      iVar8 = PickFrom2(0x20b,0x181);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar16 + 0x8c0))))((int4)(this_00),(int4)(iVar8));
      goto code_r0x00509f6e;
    }
  }
  if (this_00[0x12cc] != 0x84) {
    iVar14 = Get_ShlGlobals();
    if (*(int4 *)(iVar14 + 0x30) == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(599));
    }
    else if ((iVar8 - iVar5 < iVar7 * 4) ||
            (bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x47c))))((int4)(this_00))&0xff)!=0), bVar2)) {
code_r0x0050a0d8:
      if (this_00[4000] == 100) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x83));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x34))))((int4)((int4 *)this_00[0xf54]),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
        iVar22 = 0;
        iVar21 = 1;
        iVar20 = 1;
        iVar14 = 0x50a111;
        iVar8 = Get_EmptySprite();
  PUSHA(_A,52);
        (*(uint4*)((char*)&xStack_170+0)) = ((int4*)_A+6);
        xStack_170 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_170+4)),((int4*)_A+6))));
        iVar5 = 0x50a120;
        sub_4d3f80(((int4*)_A+6),iVar8);
        xStack_4 = 0x13;
        iVar7 = 0x50a130;
        iVar8 = Get_EmptySprite();
        sub_4d3f80(((int4*)_A+2),iVar8);
        xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x56);((int4*)_A)[1]=(int4)(0x62);((int4*)_A)[10]=(int4)(iVar20);((int4*)_A)[11]=(int4)(iVar21);((int4*)_A)[12]=(int4)(iVar22);}
        piVar11 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_154),_A,52));
        piVar18 = (int4 *)this_00[0xf54];
        xStack_4 = 0x14;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar18 + 0x10))))((int4)(piVar18),(int4)(piVar11));
        xStack_4 = 0xffffffff;
        aiStack_154[0] = A(0x5b8830);
        aiStack_114[0] = A(0x5b8824);
        aiStack_30[0] = A(0x5b57ec);
        XDLink__dtor(aiStack_30);
        XDLink__dtor(aiStack_44);
        XDLink__dtor(aiStack_54);
        aiStack_114[0] = A(0x5b883c);
        BehaviorToken__dtor(aiStack_114);
        aiStack_154[0] = A(0x5b87c8);
        aiStack_13c[0] = A(0x5b57ec);
        XDLink__dtor(aiStack_13c);
        aiStack_14c[0] = A(0x5b57ec);
        XDLink__dtor(aiStack_14c);
      }
      else {
        bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x47c))))((int4)(this_00))&0xff)!=0);
        if (bVar2) {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3bc))))((int4)(this_00));
          if (*(char *)((int4)this_00 + 0x4b8a) == ((char)0x01)) {
            *(xunknown1 *)((int4)this_00 + 0x4b8a) = 0;
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x1ad));
          }
          else if (*(char *)((int4)this_00 + 0x4b89) == ((char)0x01)) {
            *(xunknown1 *)((int4)this_00 + 0x4b89) = 0;
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3bc))))((int4)(this_00));
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x83));
          }
          else {
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3bc))))((int4)(this_00));
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x76));
          }
        }
        else {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x7d));
        }
      }
    }
    else {
      iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x414))))((int4)(this_00),(int4)(this_00),(int4)(5));
      if ((iVar8 != 0) &&
         ((iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(1)), pcVar1 = pcRam005a73a8,
          iVar8 < 99 ||
          (iVar8 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), 9 < (int4)(CONCAT44(iVar8 >> 0x1f,iVar8 >> 2) % 100))))
         ) {
        iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(2));
        if (0x4b < iVar8) {
          iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x40c))))((int4)(this_00),(int4)(2),(int4)(0),(int4)(10));
          iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < iVar8) goto code_r0x0050a0c6;
        }
        iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
        if ((((iVar8 != 0) ||
             (iVar8 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), 0x18 < (int4)(CONCAT44(iVar8 >> 0x1f,iVar8 >> 2) % 100))) ||
            (iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x414))))((int4)(this_00),(int4)(this_00),(int4)(0)), 0x13 < iVar8)) ||
           ((iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x414))))((int4)(this_00),(int4)(this_00),(int4)(1)), iVar8 < 0x51 ||
            (iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x414))))((int4)(this_00),(int4)(this_00),(int4)(2)), 0x13 < iVar8))))
        goto code_r0x0050a0d8;
      }
code_r0x0050a0c6:
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x7e));
    }
  }
code_r0x00509f6e:
  if (a3) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x600))))((int4)(this_00));
    this_00[4000] = 0;
    *(xunknown1 *)((int4)this_00 + 0x4915) = 0;
    this_00[0xedb] = 0x32;
    goto code_r0x0050a61d;
  }
  if (!a2) {
    *(xunknown1 *)((int4)this_00 + 0x4915) = 0;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)auStack_168))&0xff)!=0);
  if (bVar2) goto code_r0x0050a61d;
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x47c))))((int4)(this_00))&0xff)!=0);
  if (bVar2) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3bc))))((int4)(this_00));
    if (((this_00[0x12cc] != 0x84) && (this_00[0x12cc] != 0x85)) &&
       (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x364))))((int4)(this_00),(int4)(this_00))&0xff)!=0), !bVar2)) {
      this_00[0x12dd] = this_00[0x12dd] + 1;
      iVar16 = *this_00;
      iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar16 + 0xe8))))((int4)(this_00),(int4)(0xf));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar16 + 0xf8))))((int4)(this_00),(int4)(&iStack_164),(int4)(iVar8));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x328))))((int4)(this_00),(int4)(&iStack_184),(int4)(this_00));
      iVar16 = this_00[0x12dc];
      iVar8 = this_00[0x12dd];
      iStack_184 = iStack_184 + (iVar16 - iStack_164);
      iStack_178 = iStack_178 + (iVar8 - iStack_160);
      piStack_180 = (int4 *)((int4)piStack_180 + (iVar8 - iStack_160));
      iVar8 = *this_00;
      piStack_17c = (int4 *)((int4)piStack_17c + (iVar16 - iStack_164));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar8 + 0x2c))))((int4)(this_00),(int4)(&iStack_184));
    }
  }
  bVar2 = bStack_171;
  if (bStack_171 != false) {
    this_00[0xedb] = 20000;
  }
  bVar3 = ScriptSprite__IsCued(this_00,0);
  if (bVar3) {
    iVar16 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x408))))((int4)(this_00));
    piVar18 = this_00 + 0xfc2;
    if (iVar16 != this_00[0xfc5]) {
      if ((int4 *)this_00[0xfc3] != piVar18) {
        ((int4 *)this_00[0xfc3])[2] = this_00[0xfc4];
        *(int4 *)(this_00[0xfc4] + 4) = this_00[0xfc3];
        this_00[0xfc4] = (int4)piVar18;
        this_00[0xfc3] = (int4)piVar18;
      }
      this_00[0xfc5] = iVar16;
      if (iVar16 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar18 + 4))))((int4)(piVar18),(int4)(*(int4 *)(*(int4 *)(iVar16 + 0x130) + 4) + 0x130 + iVar16));
      }
    }
    iVar16 = this_00[0xfc5];
    if (iVar16 != 0) {
      piVar18 = (int4 *)(iVar16 + 0x3b7c);
      if (this_00 == *(int4 **)(iVar16 + 0x3b88)) {
code_r0x0050a452:
        if (this_00 == (int4 *)0x0) goto code_r0x0050a45a;
        xVar9 = 0;
      }
      else {
        if (*(int4 **)(iVar16 + 0x3b80) != piVar18) {
          (*(int4 **)(iVar16 + 0x3b80))[2] = *(int4 *)(iVar16 + 0x3b84);
          *(xunknown4 *)(*(int4 *)(iVar16 + 0x3b84) + 4) = *(xunknown4 *)(iVar16 + 0x3b80);
          *(int4 **)(iVar16 + 0x3b84) = piVar18;
          *(int4 **)(iVar16 + 0x3b80) = piVar18;
        }
        *(int4 **)(iVar16 + 0x3b88) = this_00;
        if (this_00 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar18 + 4))))((int4)(piVar18),(int4)(*(int4 *)(this_00[0x4c] + 4) + 0x130 + (int4)this_00));
          goto code_r0x0050a452;
        }
code_r0x0050a45a:
        xVar9 = 0xffffffff;
      }
      *(xunknown4 *)(iVar16 + 0x3b8c) = xVar9;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xfc5] + 0x274))))((int4)((int4 *)this_00[0xfc5]),(int4)(this_00));
    }
  }
  bVar3 = ScriptSprite__IsCued(this_00,6);
  if ((bVar3) && (iVar16 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x414))))((int4)(this_00),(int4)(this_00),(int4)(5)), iVar16 == 0)) {
    iVar16 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x408))))((int4)(this_00));
    piVar18 = this_00 + 0xfc2;
    if (iVar16 != this_00[0xfc5]) {
      if ((int4 *)this_00[0xfc3] != piVar18) {
        ((int4 *)this_00[0xfc3])[2] = this_00[0xfc4];
        *(int4 *)(this_00[0xfc4] + 4) = this_00[0xfc3];
        this_00[0xfc4] = (int4)piVar18;
        this_00[0xfc3] = (int4)piVar18;
      }
      this_00[0xfc5] = iVar16;
      if (iVar16 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar18 + 4))))((int4)(piVar18),(int4)(*(int4 *)(*(int4 *)(iVar16 + 0x130) + 4) + 0x130 + iVar16));
      }
    }
    if (this_00[0xfc5] == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x3a0))))((int4)(this_00),(int4)(-1),(int4)(0x29a));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x954))))((int4)(this_00));
    }
  }
  if ((auStack_168[0] & 1) != 0) {
    if (this_00[0x12cc] == 0x84) {
      iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x28))))((int4)(this_00));
      iVar16 = *(int4 *)(iVar8 + 0xc);
      iVar8 = *(int4 *)(iVar8 + 4);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x34))))((int4)(this_00),(int4)((int4)axStack_15c));
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)axStack_15c));
      if ((((iVar16 - iVar8) / 3 < iVar5 - iStack_158) || (bVar2 != false)) ||
         (fVar13 = ((float8(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x27c))))((int4)(this_00)), fRam005aa3a8 < fVar13)) {
        this_00[0x12cc] = 0x84;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x84));
      }
      else {
        this_00[0x12cc] = 0x85;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x85));
      }
      ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)auStack_168))&0xff)!=0);
    }
    else if (this_00[4000] == 100) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4ec))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0));
    }
    else {
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x47c))))((int4)(this_00))&0xff)!=0);
      if ((bVar2) ||
         (iVar16 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0xc))))((int4)((int4 *)this_00[0xf54])),
         *(int4 *)(iVar16 + 4) == 0x4a)) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4ec))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0));
      }
      else {
        PetSprite__NewState(this_00,0xb);
      }
    }
  }
code_r0x0050a61d:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef fRam005a9578
#undef fRam005a9570
#undef fRam005aa3a8
#undef pcRam005a73a8
#undef piRam0066a85c
#undef iRam0066a860
#undef piRam0066a820
#undef iStack_188
#undef iStack_184
#undef piStack_180
#undef piStack_17c
#undef iStack_178
#undef bStack_171
#undef xStack_170
#undef auStack_168
#undef iStack_164
#undef iStack_160
#undef axStack_15c
#undef iStack_158
#undef aiStack_154
#undef aiStack_14c
#undef aiStack_13c
#undef aiStack_114
#undef aiStack_c4
#undef aiStack_54
#undef aiStack_44
#undef aiStack_30
#undef aiStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe38
#undef in_stack_fffffe3c
#undef in_stack_fffffe48
