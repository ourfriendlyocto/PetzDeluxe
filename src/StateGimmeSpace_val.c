#include "petz.h"

/* 50a6e0 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __stdcall sub_4eaa20(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_41b6b0(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern bool __thiscall ScriptSprite__PushTransitionToNeutralPos(int4 *this, int4 a1);
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern void __thiscall BehaviorToken__dtor(int4 *this);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define piRam0066a820 (*(int4 *)A(0x66a820))
void __thiscall StateGimmeSpace__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define piStack_184 (*(int4 **)(_stk+60))
#define iStack_180 (*(int4 *)(_stk+64))
#define xStack_17c (*(xunknown4 *)(_stk+68))
#define pxStack_178 (*(xunknown1 **)(_stk+72))
#define bStack_174 (*(bool *)(_stk+76))
#define Stack_173 (*(unkbyte3 *)(_stk+77))
#define pvStack_170 (*(void **)(_stk+80))
#define iStack_16c (*(int4 *)(_stk+84))
#define xStack_168 (*(xunknown4 *)(_stk+88))
#define pxStack_164 (*(xunknown1 **)(_stk+92))
#define auStack_160 (*(uint1 (*) [4])(_stk+96))
#define aiStack_15c (*(int4 (*) [3])(_stk+100))
#define xStack_150 (*(xunknown4 *)(_stk+112))
#define aiStack_14c (*(int4 (*) [16])(_stk+116))
#define aiStack_10c (*(int4 (*) [20])(_stk+180))
#define aiStack_bc (*(int4 (*) [44])(_stk+260))
#define xStack_c (*(xunknown4 *)(_stk+436))
#define xStack_8 (*(xunknown4 *)(_stk+440))
#define uStack_4 (*(uint4 *)(_stk+444))
#define in_stack_fffffe40 (*(int4 *)(_stk+0))
#define in_stack_fffffe44 (*(int4 *)(_stk+4))
#define in_stack_fffffe50 (*(int4 *)(_stk+16))
void __thiscall StateGimmeSpace__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[448] __attribute__((aligned(4)));

  int4 *piVar1;
  code *pcVar2;
  int4 *this_00;
  int4 *piVar3;
  uint4 uVar4;
  int4 iVar5;
  int4 *piVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar7;
  int4 aiStackY_3c8 [128];


  int4 iVar8;

  int4 iVar9;
  int4 a4_2;
  int4 a4_3;
  int4 a6;
  int4 a7;



















  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  bVar7 = *(char *)(this_00[0xf54] + 0x20) == '\0';
  bStack_174 = bVar7;
  (*(uint4*)&bStack_174) = CONCAT31(Stack_173,bVar7);
  if (a2) {
    piVar6 = this_00 + 0xfc6;
    if (this_00[0xfc9] != 0) {
      if ((int4 *)this_00[0xfc7] != piVar6) {
        XDLink__Detach(piVar6);
      }
      this_00[0xfc9] = 0;
    }
    *(xunknown1 *)(this_00 + 0x12db) = 0;
    pvStack_170 = (void *)0x0;
    iStack_16c = 0;
    xStack_168 = 0;
    pvStack_170 = (void *)sub_463ff0(0);
    uStack_4 = 0;
    Match__ctor(aiStack_15c,0);
    aiStack_15c[0] = A(0x5a76e0);
    xStack_150 = 0;
    (*(uint1*)((char*)&uStack_4+0)) = 1;
    (*(uint1*)((char*)&uStack_4+0)) = 1;
    iVar9 = 0x50a7ba;
    sub_41b6b0(piRam0066a820,(int4)&pvStack_170,(int4)aiStack_15c,0);
    (*(uint1*)((char*)&uStack_4+0)) = 0;
    uStack_4 = (uint4)(((uint4)uStack_4>>8)&0xffffff) << 8;
    XSmartObject__dtor(aiStack_15c);
    iVar5 = 0;
    if (0 < iStack_16c) {
      do {
        if (this_00[0xfc9] != 0) break;
        piVar1 = *(int4 **)((int4)pvStack_170 + iVar5 * 4);
        if ((((piVar1 != this_00) && ((int4 *)this_00[0xfbd] != piVar1)) &&
            (bVar7 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4e4))))((int4)(this_00),(int4)(piVar1))&0xff)!=0), bVar7)) &&
           (iVar8 = *(int4 *)((int4)pvStack_170 + iVar5 * 4), iVar8 != this_00[0xfc9])) {
          if ((int4 *)this_00[0xfc7] != piVar6) {
            XDLink__Detach(piVar6);
          }
          this_00[0xfc9] = iVar8;
          if (iVar8 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 4))))((int4)(piVar6),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8));
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iStack_16c);
    }
    piStack_184 = (int4 *)0x0;
    iStack_180 = 0;
    xStack_17c = 0;
    piStack_184 = (int4 *)sub_463ff0(0);
    iVar5 = *this_00;
    (*(uint1*)((char*)&uStack_4+0)) = 2;
    uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),2);
    bVar7 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x420))))((int4)(this_00),(int4)((int4 *)&piStack_184),(int4)(-1))&0xff)!=0);
    pxStack_164 = (xunknown1 *)(uint4)bVar7;
    pxStack_178 = (xunknown1 *)0x0;
    if (pxStack_164 != (xunknown1 *)0x0) {
      iVar5 = 0;
      do {
        if (this_00[0xfc9] != 0) break;
        piVar1 = (int4 *)piStack_184[iVar5 + 3];
        if (((piVar1 != this_00) && ((int4 *)this_00[0xfbd] != piVar1)) &&
           ((bVar7 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4e4))))((int4)(this_00),(int4)(piVar1))&0xff)!=0), bVar7 &&
            (iVar8 = piStack_184[iVar5 + 3], iVar8 != this_00[0xfc9])))) {
          if ((int4 *)this_00[0xfc7] != piVar6) {
            XDLink__Detach(piVar6);
          }
          this_00[0xfc9] = iVar8;
          if (iVar8 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 4))))((int4)(piVar6),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8));
          }
        }
        pxStack_178 = (xunknown1 *)((int4)pxStack_178 + 1);
        iVar5 = iVar5 + 4;
      } while ((int4)pxStack_178 < (int4)pxStack_164);
    }
    if ((int4 *)this_00[0xfc9] == (int4 *)0x0) {
      if (bStack_174 != false) {
        if ((this_00[0xfc5] != 0) &&
           (iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0xc))))((int4)((int4 *)this_00[0xf54])),
           *(int4 *)(iVar5 + 0x38) < 99)) {
          a7 = 1;
          a6 = 0;
          a4_2 = 0x50a977;
          iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(0));
          uVar4 = (uint4)(iVar5 < 0x28);
          a4_3 = 0x50a989;
          iVar5 = Get_EmptySprite();
  PUSHA(_A,52);
          pxStack_164 = (xunknown1 *)(((int4*)_A+6));
          iVar8 = 0x50a998;
          pxStack_164 = (xunknown1 *)(((int4*)_A+6));
          sub_4d3f80(((int4*)_A+6),iVar5);
          piVar6 = this_00 + 0xfc2;
          pxStack_178 = (xunknown1 *)(((int4*)_A+2));
          (*(uint1*)((char*)&uStack_4+0)) = 3;
          (*(uint1*)((char*)&uStack_4+0)) = 3;
          pxStack_178 = (xunknown1 *)(((int4*)_A+2));
          sub_4ff830(((int4*)_A+2),(int4)piVar6);
          (*(uint1*)((char*)&uStack_4+0)) = 2;
          (*(uint1*)((char*)&uStack_4+0)) = 2;
  {((int4*)_A)[0]=(int4)(0x56);((int4*)_A)[1]=(int4)(0x62);((int4*)_A)[10]=(int4)(uVar4);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
          piVar3 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
          piVar1 = (int4 *)this_00[0xf54];
          (*(uint1*)((char*)&uStack_4+0)) = 4;
          (*(uint1*)((char*)&uStack_4+0)) = 4;
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1),(int4)(piVar3));
          (*(uint1*)((char*)&uStack_4+0)) = 2;
          (*(uint1*)((char*)&uStack_4+0)) = 2;
          aiStack_14c[0] = A(0x5b8830);
          aiStack_10c[0] = A(0x5b8824);
          sub_500900(aiStack_bc);
          BehaviorToken__dtor(aiStack_10c);
          BehaviorToken__dtor(aiStack_14c);
          if (this_00[0xfc5] != 0) {
            if ((int4 *)this_00[0xfc3] != piVar6) {
              ((int4 *)this_00[0xfc3])[2] = this_00[0xfc4];
              *(int4 *)(this_00[0xfc4] + 4) = this_00[0xfc3];
              this_00[0xfc4] = (int4)piVar6;
              this_00[0xfc3] = (int4)piVar6;
            }
            this_00[0xfc5] = 0;
          }
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4ec))))((int4)(this_00),(int4)(((int4)(SUB41((*(uint4*)&bStack_174),0))&0xff)!=0));
          (*(uint1*)((char*)&uStack_4+0)) = 0;
          uStack_4 = (uint4)(((uint4)uStack_4>>8)&0xffffff) << 8;
          sub_4eaa20((int4)piStack_184,iStack_180);
          if (piStack_184 != (int4 *)0x0) {
            PetzDelete(piStack_184);
            piStack_184 = (int4 *)0x0;
          }
          uStack_4 = 0xffffffff;
          sub_406510((int4)&pvStack_170);
          goto code_r0x0050acec;
        }
        if (this_00[0xfc5] != 0) {
          if ((int4 *)this_00[0xfc3] != this_00 + 0xfc2) {
            XDLink__Detach(this_00 + 0xfc2);
          }
          this_00[0xfc5] = 0;
        }
        *(xunknown1 *)(this_00 + 0xfa8) = 1;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(aiStack_15c),(int4)(this_00));
        iVar5 = Get_ShlGlobals();
        iVar9 = Get_ShlGlobals();
        bVar7 = aiStack_15c[0] <
                (*(int4 *)(iVar5 + 0x2b4) - *(int4 *)(iVar5 + 0x2ac)) / 2 + *(int4 *)(iVar9 + 0x2ac)
        ;
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
        pcVar2 = pcRam005a73a8;
        if (((iVar5 < -0x60) || (0x60 < iVar5)) &&
           (iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
           (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x4b)) {
          iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(this_00[0x12d9] + 0x9b0) + 0xc))))((int4)(*(int4 **)(this_00[0x12d9] + 0x9b0)));
          if (iVar5 < 0x32) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(bVar7 + 0x42));
            iVar5 = *this_00;
            iVar9 = 0x44;
          }
          else {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(bVar7 + 0x40));
            iVar5 = *this_00;
            iVar9 = 0x44;
          }
        }
        else {
          iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          if ((0x4a < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100)) ||
             (iVar5 = Get_ShlGlobals(), *(int4 *)(iVar5 + 0x30) == 0)) goto code_r0x0050abb0;
          iVar5 = *this_00;
          iVar9 = 0x1df;
        }
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x8b8))))((int4)(this_00),(int4)(iVar9));
      }
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0xdc))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)this_00[0xfc9]),(int4)(0),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(9));
      ScriptSprite__PushTransitionToNeutralPos(this_00,iVar5);
    }
code_r0x0050abb0:
    uVar4 = uStack_4;
    (*(uint1*)((char*)&uStack_4+0)) = 0;
    uStack_4 = uVar4 & 0xffffff00;
    if (iStack_180 != 0) {
      iVar5 = iStack_180;
      piVar6 = piStack_184;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 8))))((int4)(piVar6),(int4)(0));
        piVar6 = piVar6 + 4;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (piStack_184 != (int4 *)0x0) {
      PetzDelete(piStack_184);
      piStack_184 = (int4 *)0x0;
    }
    uStack_4 = 0xffffffff;
    if (pvStack_170 != (void *)0x0) {
      PetzDelete(pvStack_170);
      pvStack_170 = (void *)0x0;
    }
  }
  if (a3) {
    if (this_00[0xfc9] == 0) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x600))))((int4)(this_00));
    }
  }
  else {
    bVar7 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)auStack_160))&0xff)!=0);
    if (!bVar7) {
      if (((auStack_160[0] & 1) != 0) && ((int4 *)this_00[0xfc9] != (int4 *)0x0)) {
        bVar7 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4e4))))((int4)(this_00),(int4)((int4 *)this_00[0xfc9]))&0xff)!=0);
        if (bVar7) {
          iVar5 = *this_00;
          bVar7 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x488))))((int4)(this_00))&0xff)!=0);
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x8b8))))((int4)(this_00),(int4)(0x14 - (uint4)bVar7));
          bVar7 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)auStack_160))&0xff)!=0);
          if (bVar7) goto code_r0x0050acec;
        }
        else {
          piVar6 = this_00 + 0xfc6;
          if (this_00[0xfc9] != 0) {
            if ((int4 *)this_00[0xfc7] != piVar6) {
              ((int4 *)this_00[0xfc7])[2] = this_00[0xfc8];
              *(int4 *)(this_00[0xfc8] + 4) = this_00[0xfc7];
              this_00[0xfc8] = (int4)piVar6;
              this_00[0xfc7] = (int4)piVar6;
            }
            this_00[0xfc9] = 0;
          }
        }
      }
      if ((this_00[0xfc9] == 0) && ((char)this_00[0x12db] == '\0')) {
        *(xunknown1 *)(this_00 + 0x12db) = 1;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4ec))))((int4)(this_00),(int4)(((int4)(SUB41((*(uint4*)&bStack_174),0))&0xff)!=0));
      }
    }
  }
code_r0x0050acec:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a73a8
#undef piRam0066a820
#undef piStack_184
#undef iStack_180
#undef xStack_17c
#undef pxStack_178
#undef bStack_174
#undef Stack_173
#undef pvStack_170
#undef iStack_16c
#undef xStack_168
#undef pxStack_164
#undef auStack_160
#undef aiStack_15c
#undef xStack_150
#undef aiStack_14c
#undef aiStack_10c
#undef aiStack_bc
#undef xStack_c
#undef xStack_8
#undef uStack_4
#undef in_stack_fffffe40
#undef in_stack_fffffe44
#undef in_stack_fffffe50
