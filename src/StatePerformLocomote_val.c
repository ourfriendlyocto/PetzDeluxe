#include "petz.h"

/* 524f70 */
extern void __thiscall Fudger__Reset(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall sub_529b00(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
extern int4 __thiscall Allele__PickState(int4 *this);
extern void __thiscall Fudger__SetAimRate(int4 *this, int4 a1);
extern int4 __cdecl PetzInfo__GetJuvenileAge(void);
extern int4 __cdecl PetzInfo__GetAdultAge(void);
extern int4 __cdecl PickFrom3(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall Personality__GetSpriteAttitude(int4 *this, int4 a1, int4 *a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define fRam005abc48 (*(float8 *)A(0x5abc48))
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall StatePerformLocomote__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define bStack_1fa (*(bool *)(_stk+62))
#define piStack_1f8 (*(int4 **)(_stk+64))
#define piStack_1f0 (*(int4 **)(_stk+72))
#define piStack_1ec (*(int4 **)(_stk+76))
#define iStack_1e8 (*(int4 *)(_stk+80))
#define piStack_1e4 (*(int4 **)(_stk+84))
#define piStack_1e0 (*(int4 **)(_stk+88))
#define piStack_1dc (*(int4 **)(_stk+92))
#define piStack_1d8 (*(int4 **)(_stk+96))
#define iStack_1d4 (*(int4 *)(_stk+100))
#define pxStack_1d0 (*(xunknown1 **)(_stk+104))
#define iStack_1cc (*(int4 *)(_stk+108))
#define iStack_1c8 (*(int4 *)(_stk+112))
#define piStack_1c4 (*(int4 **)(_stk+116))
#define piStack_1c0 (*(int4 **)(_stk+120))
#define piStack_1bc (*(int4 **)(_stk+124))
#define iStack_1a8 (*(int4 *)(_stk+144))
#define piStack_1a4 (*(int4 **)(_stk+148))
#define piStack_1a0 (*(int4 **)(_stk+152))
#define iStack_19c (*(int4 *)(_stk+156))
#define iStack_198 (*(int4 *)(_stk+160))
#define iStack_194 (*(int4 *)(_stk+164))
#define iStack_190 (*(int4 *)(_stk+168))
#define iStack_18c (*(int4 *)(_stk+172))
#define iStack_188 (*(int4 *)(_stk+176))
#define piStack_184 (*(int4 **)(_stk+180))
#define piStack_180 (*(int4 **)(_stk+184))
#define piStack_17c (*(int4 **)(_stk+188))
#define auStack_178 (*(uint1 (*) [4])(_stk+192))
#define iStack_174 (*(int4 *)(_stk+196))
#define iStack_170 (*(int4 *)(_stk+200))
#define iStack_16c (*(int4 *)(_stk+204))
#define iStack_168 (*(int4 *)(_stk+208))
#define iStack_164 (*(int4 *)(_stk+212))
#define iStack_160 (*(int4 *)(_stk+216))
#define iStack_15c (*(int4 *)(_stk+220))
#define iStack_158 (*(int4 *)(_stk+224))
#define aiStack_154 (*(int4 (*) [2])(_stk+228))
#define xStack_14c (*(xunknown4 *)(_stk+236))
#define pxStack_148 (*(xunknown4 **)(_stk+240))
#define pxStack_144 (*(xunknown4 **)(_stk+244))
#define xStack_13c (*(xunknown4 *)(_stk+252))
#define pxStack_138 (*(xunknown4 **)(_stk+256))
#define pxStack_134 (*(xunknown4 **)(_stk+260))
#define aiStack_114 (*(int4 (*) [2])(_stk+292))
#define aiStack_10c (*(int4 (*) [4])(_stk+300))
#define iStack_fc (*(int4 *)(_stk+316))
#define piStack_f8 (*(int4 **)(_stk+320))
#define axStack_c4 (*(xunknown1 (*) [112])(_stk+372))
#define aiStack_54 (*(int4 (*) [4])(_stk+484))
#define aiStack_44 (*(int4 (*) [5])(_stk+500))
#define iStack_30 (*(int4 *)(_stk+520))
#define piStack_2c (*(int4 **)(_stk+524))
#define aiStack_14 (*(int4 (*) [2])(_stk+548))
#define xStack_c (*(xunknown4 *)(_stk+556))
#define xStack_8 (*(xunknown4 *)(_stk+560))
#define xStack_4 (*(xunknown4 *)(_stk+564))
#define in_stack_fffffdc8 (*(int4 *)(_stk+0))
#define in_stack_fffffdcc (*(int4 *)(_stk+4))
#define in_stack_fffffdd8 (*(int4 **)(_stk+16))
void __thiscall StatePerformLocomote__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[568] __attribute__((aligned(4)));

  bool bVar1;
  bool bVar2;
  xunknown1 xVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int4 *this_00;
  int4 iVar7;
  int4 iVar8;
  int4 *piVar9;
  int4 iVar10;
  xunknown4 *pxVar11;
  int4 iVar12;
  int4 **ppiVar13;
  int4 *piVar14;
  int4 *piVar15;
  int4 *this_01;
  code *pcVar16;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar17;
  float8 fVar18;
  int4 aiStackY_440 [128];



  int4 **a4_1;
  int4 iVar19;
  int4 a6;
  int4 a7;

























































  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  a4_1 = (int4 **)0x524fab;
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  pxStack_1d0 = (xunknown1 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x53c))))((int4)(this_00),(int4)(this_00));
  piVar9 = (int4 *)this_00[0xf54];
  bVar17 = false;
  iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar9 + 0xc))))((int4)(piVar9));
  iVar7 = *(int4 *)(iVar7 + 0x44);
  iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0xc))))((int4)((int4 *)this_00[0xf54]));
  iVar8 = *(int4 *)(iVar8 + 0x78);
  if ((iVar7 == 0x61) && ((iVar8 == 0x24 || (iVar8 == 0x25)))) {
    bVar6 = true;
code_r0x00525000:
    if ((((iVar8 != 0x2c) && (iVar8 != 0x30)) && (iVar8 != 0x2d)) && (iVar8 != 0x31))
    goto code_r0x0052501b;
    bVar1 = true;
code_r0x00525025:
    if ((iVar8 != 0x34) && (iVar8 != 0x35)) goto code_r0x00525033;
    bVar2 = true;
  }
  else {
    bVar6 = false;
    if (iVar7 == 0x61) goto code_r0x00525000;
code_r0x0052501b:
    bVar1 = false;
    if (iVar7 == 0x61) goto code_r0x00525025;
code_r0x00525033:
    bVar2 = false;
  }
  if (a2) {
    this_00[0xf88] = 0;
    *(xunknown1 *)(this_00 + 0xf18) = 0;
    this_00[0xf19] = 10000;
    this_00[0xf1a] = 10000;
    this_00[0x12da] = 0;
    *(bool *)(this_00 + 0xf68) = this_00[0xf61] != 1;
    *(xunknown1 *)(this_00 + 0x12db) = 0;
    if (((*(char *)((int4)this_00 + 0x3d71) == '\0') || (this_00[0xfbd] != 0)) ||
       (iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x310))))((int4)(this_00)), (char)iVar7 != '\0')) {
      xVar3 = 0;
    }
    else {
      xVar3 = 1;
    }
    *(xunknown1 *)(this_00 + 0xfa8) = xVar3;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x56c))))((int4)(this_00),(int4)(0));
  }
  if (a3) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x600))))((int4)(this_00));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x568))))((int4)(this_00));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xd8))))((int4)(this_00),(int4)(0));
    Fudger__Reset(this_00 + 0x78);
    goto code_r0x005270af;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)((int4)&iStack_174),(int4)(this_00[0xf75]));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)((int4)&iStack_190),(int4)((int4)this_00));
  this_00[0xf66] = this_00[0xf64];
  this_00[0xf67] = this_00[0xf65];
  bVar4 = false;
  this_00[0xf64] = iStack_190;
  this_00[0xf65] = iStack_18c;
  iStack_198 = iStack_174;
  iStack_194 = iStack_170;
  iVar7 = Get_ShlGlobals();
  if ((((iVar7 != 0) && (iVar7 = Get_ShlGlobals(), *(char *)(iVar7 + 0x2b) != '\0')) || (bVar1)) ||
     (bVar2)) {
code_r0x0052562d:
    piStack_1f8 = (int4 *)this_00[0xf75];
  }
  else {
    piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x328))))((int4)(this_00),(int4)((int4)&iStack_1e8),(int4)(this_00[0xf75]));
    piStack_1c4 = (int4 *)piVar9[1];
    iVar7 = *piVar9;
    iVar8 = piVar9[2];
    iVar12 = piVar9[3];
    iVar10 = Get_ShlGlobals();
    if (iVar8 < *(int4 *)(iVar10 + 0x2ac)) {
      iVar7 = Get_ShlGlobals();
      iStack_198 = *(int4 *)(iVar7 + 0x2ac);
code_r0x005251f2:
      bVar4 = true;
    }
    else {
      iVar8 = Get_ShlGlobals();
      if (*(int4 *)(iVar8 + 0x2b4) < iVar7) {
        iVar7 = Get_ShlGlobals();
        iStack_198 = *(int4 *)(iVar7 + 0x2b4);
        goto code_r0x005251f2;
      }
    }
    iVar7 = Get_ShlGlobals();
    if (iVar12 < *(int4 *)(iVar7 + 0x2b0)) {
      iVar7 = Get_ShlGlobals();
      iStack_194 = *(int4 *)(iVar7 + 0x2b0);
code_r0x00525237:
      bVar4 = true;
    }
    else {
      iVar7 = Get_ShlGlobals();
      if (*(int4 *)(iVar7 + 0x2b8) < (int4)piStack_1c4) {
        iVar7 = Get_ShlGlobals();
        iStack_194 = *(int4 *)(iVar7 + 0x2b8);
        goto code_r0x00525237;
      }
    }
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&iStack_198));
    if (iVar12 < iVar7) {
      iStack_194 = iVar7;
      bVar17 = *(char *)((int4)this_00 + 0x3d7d) == '\0';
    }
    else if (!bVar4) goto code_r0x0052562d;
    piStack_1f8 = (int4 *)this_00[0x12b7];
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piStack_1f8 + 0x38))))((int4)(piStack_1f8),(int4)((int4)&iStack_16c),(int4)(iStack_198),(int4)(iStack_194));
  }
  if (((this_00[0xf6a] != 0) || (this_00[0xf6b] != 0)) &&
     (bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x26c))))((int4)(this_00),(int4)((int4 *)this_00[0xf75]))&0xff)!=0), bVar4)) {
    iVar7 = this_00[0xf6b];
    iVar8 = this_00[0xf6a];
    piVar9 = (int4 *)this_00[0xf75];
    piStack_1f8 = (int4 *)this_00[0x12b7];
    iVar12 = *this_00;
    xVar3 = 1;
    iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar12 + 0x374))))((int4)(this_00),(int4)(piVar9));
    pxVar11 = (xunknown4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)((int4)&iStack_16c),(int4)((int4)piVar9));
    a1 = (int4 *)pxVar11[1];
    a4_1 = (int4 **)*pxVar11;
    in_stack_fffffdd8 = &iStack_15c;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar12 + 0x3e0))))((int4)(this_00),(int4)(in_stack_fffffdd8),(int4)((int4)a4_1),(int4)((int4)a1),(int4)(iVar10),(int4)(iVar8),(int4)(iVar7),(int4)(((int4)((bool)xVar3)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piStack_1f8 + 0x38))))((int4)(piStack_1f8),(int4)((int4)&iStack_16c),(int4)(iStack_15c),(int4)(iStack_158));
  }
  iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(0));
  if ((this_00[0xf6c] != iVar7) &&
     (bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x26c))))((int4)(this_00),(int4)((int4 *)this_00[0xf75]))&0xff)!=0), bVar4)) {
    piStack_1f8 = (int4 *)this_00[0x12b7];
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf75] + 0xf8))))((int4)((int4 *)this_00[0xf75]),(int4)((int4)&iStack_16c),(int4)(this_00[0xf6c]));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piStack_1f8 + 0x38))))((int4)(piStack_1f8),(int4)((int4)&piStack_1d8),(int4)(iStack_16c),(int4)(iStack_168));
    a1 = (int4 *)0x1;
    a4_1 = (int4 **)0x5253b3;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0xdc))))((int4)(this_00),(int4)(1),(int4)(this_00[0x12b7]),(int4)(1),(int4)(0x9c4),(int4)(0));
  }
  if ((((this_00[0xf61] == 3) &&
       (iVar7 = this_00[0xc0b], iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(5)), iVar7 == iVar8))
      && (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x330))))((int4)(this_00),(int4)((int4)piStack_1f8)), (char)iVar7 == '\0'))
     && (fVar18 = ((float8(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piStack_1f8 + 0x27c))))((int4)(piStack_1f8)), fRam005abc48 <= fVar18)) {
    piStack_1c0 = &iStack_1c8;
    piStack_1c4 = &iStack_1c8;
    xStack_4 = 0;
    piStack_1bc = (int4 *)0x0;
    iStack_1c8 = A(0x5b57ec);
    sub_481e80(&iStack_1c8,(int4)piStack_1f8);
    piVar9 = piStack_1bc;
    piStack_1e0 = &iStack_1e8;
    piStack_1e4 = &iStack_1e8;
    xStack_4 = 1;
    ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 2;
    xStack_4 = 2;
    piStack_1dc = (int4 *)0x0;
    iStack_1e8 = A(0x5b57ec);
    sub_481e80(&iStack_1e8,(int4)piStack_1f8);
    iVar7 = *this_00;
    piStack_1d8 = piStack_1dc;
    (*(uint1*)((char*)&xStack_4+0)) = 3;
    (*(uint1*)((char*)&xStack_4+0)) = 3;
    iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 0x18c))))((int4)(this_00),(int4)(1));
    iVar7 = *this_00;
    piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x97c))))((int4)(this_00),(int4)(aiStack_14),(int4)(piVar9),(int4)(1));
    iVar8 = piVar9[1];
    iVar12 = *piVar9;
    piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x97c))))((int4)(this_00),(int4)(&iStack_188),(int4)(piStack_1d8),(int4)(0));
    a4_1 = &piStack_1f0;
    a1 = (int4 *)((-(uint4)(iVar10 == 1) & 0xfffffffe) + 0xc);
    in_stack_fffffdd8 = (int4 *)0x5254f4;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x3dc))))((int4)(this_00),(int4)((int4 *)a4_1),(int4)((int4)a1),(int4)(*piVar9),(int4)(piVar9[1]),(int4)(iVar12),(int4)(iVar8));
    (*(uint1*)((char*)&xStack_4+0)) = 1;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
    iStack_1e8 = A(0x5a76ac);
    if (piStack_1e4 != &iStack_1e8) {
      XDLink__Detach(&iStack_1e8);
    }
    xStack_4 = 0xffffffff;
    iStack_1c8 = A(0x5a76ac);
    if (piStack_1c4 != &iStack_1c8) {
      XDLink__Detach(&iStack_1c8);
    }
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x37c))))((int4)(this_00),(int4)(&iStack_190),(int4)((int4 *)&piStack_1f0));
    if (iVar7 == 0x7fff) {
      iVar7 = 0;
    }
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
    iVar7 = NormalizeAngleFunc(iVar7 - iVar8);
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    iVar8 = Get_ShlGlobals();
    piVar9 = piStack_1f0;
    if (((*(int4 *)(iVar8 + 0x2ac) <= (int4)piStack_1f0) &&
        ((int4)piStack_1f0 < *(int4 *)(iVar8 + 0x2b4))) &&
       ((*(int4 *)(iVar8 + 0x2b0) <= (int4)piStack_1ec &&
        (((int4)piStack_1ec < *(int4 *)(iVar8 + 0x2b8) && (iVar7 < 0x5a)))))) {
      piStack_1d8 = (int4 *)(((int4)piStack_1ec - iStack_18c) * ((int4)piStack_1ec - iStack_18c) +
                            ((int4)piStack_1f0 - iStack_190) * ((int4)piStack_1f0 - iStack_190));
      fVar18 = SQRT((float8)(int4)piStack_1d8);
      if (fVar18 <= fRam005a9578) {
        if (fRam005a9578 <= fVar18) {
          piVar15 = (int4 *)0x0;
        }
        else {
          piStack_1f0 = (int4 *)(int4)fVar18;
          if (fRam005a9570 <= (float8)(int4)piStack_1f0 - fVar18) {
            piVar15 = (int4 *)((int4)piStack_1f0 + -1);
          }
          else {
            piVar15 = piStack_1f0;
          }
        }
      }
      else {
        piStack_1f0 = (int4 *)(int4)fVar18;
        if (fRam005a9570 <= fVar18 - (float8)(int4)piStack_1f0) {
          piVar15 = (int4 *)((int4)piStack_1f0 + 1);
        }
        else {
          piVar15 = piStack_1f0;
        }
      }
      if ((int4)piVar15 < this_00[0xf81] * 2) {
        this_00[0xf31] = (int4)piVar9;
        this_00[0xf63] = 0x53;
        this_00[0xf32] = (int4)piStack_1ec;
      }
    }
  }
  bVar4 = false;
  bVar5 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x348))))((int4)(this_00),(int4)((int4 *)this_00[0xf75]))&0xff)!=0);
  if ((bVar5) && (bVar5 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x350))))((int4)(this_00))&0xff)!=0), bVar5)) {
    piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x28))))((int4)(this_00));
    iVar7 = *piVar9;
    piStack_1e4 = (int4 *)piVar9[1];
    piStack_1e0 = (int4 *)piVar9[2];
    iVar8 = piVar9[3];
    iVar12 = Get_g_Case(&iStack_1c8);
    piVar9 = *(int4 **)(iVar12 + 0xc);
    xStack_4 = 4;
    piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar9 + 0x28))))((int4)(piVar9));
    iStack_1a8 = *piVar9;
    xStack_4 = 0xffffffff;
    piStack_1a4 = (int4 *)piVar9[1];
    piStack_1a0 = (int4 *)piVar9[2];
    iVar12 = piVar9[3];
    iStack_1c8 = A(0x5a76ac);
    if (piStack_1c4 != &iStack_1c8) {
      XDLink__Detach(&iStack_1c8);
    }
    if ((((iVar7 < (int4)piStack_1a0) && ((int4)piStack_1e4 < iVar12)) &&
        (iStack_1a8 < (int4)piStack_1e0)) && (((int4)piStack_1a4 < iVar8 && (10 < iVar12 - iVar8))))
    {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
  }
  pcVar16 = pcRam005a73a8;
  if (((char)this_00[0xf71] == '\0') &&
     ((bVar4 || ((this_00[0x1249] != 0 &&
                 ((bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x348))))((int4)(this_00),(int4)((int4 *)this_00[0xf75]))&0xff)!=0), !bVar4
                  || (this_00[0x1249] != 1)))))))) {
    *(xunknown1 *)(this_00 + 0xf71) = 1;
    iVar7 = Get_g_Case(&iStack_1c8);
    iVar7 = *(int4 *)(iVar7 + 0xc);
    iVar8 = *this_00;
    xStack_4 = 5;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar8 + 0x328))))((int4)(this_00),(int4)((int4)&iStack_1e8),(int4)(iVar7));
    xStack_4 = 0xffffffff;
    iStack_1c8 = A(0x5a76ac);
    if (piStack_1c4 != &iStack_1c8) {
      XDLink__Detach(&iStack_1c8);
    }
    iVar12 = Get_ShlGlobals();
    iVar7 = *(int4 *)(iVar12 + 0x2ac);
    piStack_1a4 = *(int4 **)(iVar12 + 0x2b0);
    iVar8 = *(int4 *)(iVar12 + 0x2b4);
    iStack_19c = *(int4 *)(iVar12 + 0x2b8);
    if (iVar8 - (int4)piStack_1e0 < iStack_1e8 - iVar7) {
      piStack_1f0 = (int4 *)(iStack_1e8 + -100);
    }
    else {
      piStack_1f0 = piStack_1e0 + 0x19;
    }
    piStack_1ec = (int4 *)((int4)piStack_1dc -
                          ((-(uint4)(this_00[0x1249] != 1) & 0xffffffc4) + 0x3c));
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&piStack_1f0));
    piStack_1d8 = (int4 *)(iVar7 + 0x19);
    ppiVar13 = &piStack_1ec;
    if ((int4)piStack_1ec <= iVar7 + 0x19) {
      ppiVar13 = &piStack_1d8;
    }
    piStack_1ec = *ppiVar13;
    piVar9 = (int4 *)this_00[0x12bf];
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar9 + 0x38))))((int4)(piVar9),(int4)((int4)&iStack_188),(int4)((int4)piStack_1f0),(int4)((int4)piStack_1ec));
    iVar7 = *this_00;
    iVar8 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 0x820))))((int4)(this_00),(int4)(((0x31 < (int4)(CONCAT44(iVar8 >> 0x1f,iVar8 >> 2) % 100)) - 1 & 0xfffffffe)
                       + 9));
  }
  if ((char)this_00[0xf71] == '\0') {
    piStack_1f0 = piStack_1f8;
  }
  else {
    piStack_1f0 = (int4 *)this_00[0x12bf];
  }
  iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4)auStack_178));
  if (((char)iVar7 != '\0') ||
     ((((char)this_00[0xf68] == '\0' && ((char)this_00[0xf71] == '\0')) &&
      (bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x55c))))((int4)(this_00))&0xff)!=0), bVar4)))) goto code_r0x005270af;
  if (this_00[0xf60] == 0) {
    iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < 3) {
      iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0xc))))((int4)((int4 *)this_00[0xf54]));
      if (((*(int4 *)(iVar7 + 4) == 0x66) &&
          (piVar9 = *(int4 **)(iVar7 + 0x14), piVar9 != (int4 *)0x0)) &&
         ((iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 0x18c))))((int4)(piVar9),(int4)(0xb)), 0x4a < iVar8 &&
          (iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(**(int4 **)(iVar7 + 0x14) + 0x18c))))((int4)(*(int4 **)(iVar7 + 0x14)),(int4)(0xc)),
          0 < iVar8)))) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x8c8))))((int4)(this_00),(int4)(0x20b),(int4)(1),(int4)(0));
      }
      else {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x81c))))((int4)(this_00),(int4)(*(int4 **)(iVar7 + 0x24)));
      }
    }
  }
  else {
    iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if (((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < 10) || (this_00[0xf60] == 0x21)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x820))))((int4)(this_00),(int4)(this_00[0xf60]));
    }
  }
  if ((auStack_178[0] & 1) != 0) {
    iVar7 = this_00[0xf70];
    if ((((iVar7 == 0x13) || (iVar7 == 0x14)) || (iVar7 == 0x15)) || (iVar7 == 0x35)) {
      piStack_180 = &iStack_188;
      piStack_184 = &iStack_188;
      piStack_17c = (int4 *)0x0;
      iStack_188 = A(0x5b63b4);
      iVar7 = *this_00;
      xStack_4 = 6;
      bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar7 + 0x424))))((int4)(this_00),(int4)(&iStack_188),(int4)(-1))&0xff)!=0);
      if (bVar4) {
        iVar7 = *this_00;
        iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 0xe8))))((int4)(this_00),(int4)(0xf));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar7 + 0xf8))))((int4)(this_00),(int4)((int4)&piStack_1d8),(int4)(iVar8));
        piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piStack_17c + 0x28))))((int4)(piStack_17c));
        iVar7 = *piVar9;
        iVar8 = *this_00;
        iVar12 = piVar9[1];
        iVar10 = piVar9[2];
        iStack_19c = piVar9[3];
        bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar8 + 0x924))))((int4)(this_00),(int4)(piStack_17c))&0xff)!=0);
        piVar9 = piStack_17c;
        if (((!bVar4) && (iVar7 <= (int4)piStack_1d8)) &&
           (((int4)piStack_1d8 < iVar10 && ((iVar12 <= iStack_1d4 && (iStack_1d4 < iStack_19c))))))
        {
          iVar7 = *piStack_17c;
          piVar15 = this_00;
          piVar14 = (int4 *)Get_EmptySprite();
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x790))))((int4)(piVar9),(int4)(0x26),(int4)(piVar14),(int4)(piVar15));
        }
      }
      xStack_4 = 0xffffffff;
      if (piStack_184 != &iStack_188) {
        piStack_184[2] = (int4)piStack_180;
        piStack_180[1] = (int4)piStack_184;
      }
    }
    if (*(char *)((int4)this_00 + 0x3d75) == '\0') {
      bStack_1fa = true;
    }
    else {
      bStack_1fa = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x370))))((int4)(this_00),(int4)((int4 *)this_00[0xf75]))&0xff)!=0);
    }
    fVar18 = ((float8(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0xf75] + 0x27c))))((int4)((int4 *)this_00[0xf75]));
    iVar7 = this_00[0xf5e];
    iVar8 = Get_ShlGlobals();
    piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x328))))((int4)(this_00),(int4)((int4)&iStack_1c8),(int4)((int4)this_00));
    if (((((*piVar9 < *(int4 *)(iVar8 + 0x2b4)) && (piVar9[1] < *(int4 *)(iVar8 + 0x2b8))) &&
         (*(int4 *)(iVar8 + 0x2ac) < piVar9[2])) && (*(int4 *)(iVar8 + 0x2b0) < piVar9[3])) ||
       ((bVar1 || (bVar2)))) {
      if (((char)this_00[0xf71] == '\0') &&
         (bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x550))))((int4)(this_00))&0xff)!=0), bVar4)) goto code_r0x005270af;
      if (((((((char)this_00[0xf68] != '\0') || (this_00[0xf88] == 0)) ||
            ((char)this_00[0xf71] != '\0')) &&
           (bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x540))))((int4)(this_00),(int4)(piStack_1f0))&0xff)!=0), bVar4)) &&
          ((((pxStack_1d0 == (xunknown1 *)this_00[0xf5b] || (pxStack_1d0 == (xunknown1 *)0x1)) ||
            ((xunknown1 *)this_00[0xf5b] == (xunknown1 *)0x0)) || ((char)this_00[0xf71] != '\0'))))
         && (((char)this_00[0xf5d] == '\0' || (this_00[0x12da] != 0)))) {
        if ((bVar17) &&
           (bVar17 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x348))))((int4)(this_00),(int4)((int4 *)this_00[0xf75]))&0xff)!=0), !bVar17)) {
          PetSprite__NewState(this_00,8);
          goto code_r0x005270af;
        }
        if ((char)this_00[0xf71] == '\0') {
          if ((bStack_1fa != false) && (fVar18 <= (float8)iVar7)) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(3));
            goto code_r0x005270af;
          }
        }
        else {
          *(xunknown1 *)(this_00 + 0xf71) = 0;
        }
      }
    }
    else {
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x37c))))((int4)(this_00),(int4)(&iStack_190),(int4)(&iStack_174));
      if (iVar7 == 0x7fff) {
        iVar7 = 0;
      }
      this_00[0xc7e] = iVar7;
      AffinityDescriptor__dtor(this_01);
    }
    piVar9 = (int4 *)this_00[0xc0b];
    iVar7 = *this_00;
    this_00[0xf70] = 0;
    piStack_1d8 = piVar9;
    bVar17 = false;
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar7 + 0x414))))((int4)(this_00),(int4)(this_00),(int4)(5));
    if (iVar7 == 0) {
code_r0x00525c3a:
      bVar4 = true;
    }
    else {
      iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x480))))((int4)(this_00));
      bVar4 = false;
      if ((char)iVar7 != '\0') goto code_r0x00525c3a;
    }
    fVar18 = SQRT((float8)((iStack_170 - iStack_18c) * (iStack_170 - iStack_18c) +
                          (iStack_174 - iStack_190) * (iStack_174 - iStack_190)));
    if (fVar18 <= fRam005a9578) {
      if (fVar18 < fRam005a9578) {
        piStack_1f8 = (int4 *)(int4)fVar18;
        if (fRam005a9570 <= (float8)(int4)piStack_1f8 - fVar18) {
          piStack_1f8 = (int4 *)((int4)piStack_1f8 + -1);
        }
        goto code_r0x00525dda;
      }
      piStack_1f8 = (int4 *)0x0;
code_r0x00525de6:
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x414))))((int4)(this_00),(int4)(this_00),(int4)(3));
      if (0x14 < iVar7) goto code_r0x00525e04;
      bVar5 = true;
    }
    else {
      piStack_1f8 = (int4 *)(int4)fVar18;
      if (fRam005a9570 <= fVar18 - (float8)(int4)piStack_1f8) {
        piStack_1f8 = (int4 *)((int4)piStack_1f8 + 1);
      }
code_r0x00525dda:
      if ((int4)piStack_1f8 < 500) goto code_r0x00525de6;
code_r0x00525e04:
      bVar5 = false;
    }
    piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(0xb));
    if ((piVar9 == piVar15) && (iVar7 = Get_ShlGlobals(), *(int4 *)(iVar7 + 0x30) != 0)) {
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x31c))))((int4)(this_00),(int4)((int4)piStack_1f0),(int4)((int4)this_00));
      iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
      iVar7 = NormalizeAngleFunc(iVar8 - iVar7);
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      if (iVar7 < 0x41) goto code_r0x00525e62;
      this_00[0xf70] = 0x35;
    }
    else {
code_r0x00525e62:
      iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this_00[0x12d9] + 0x9b0) + 0xb0) + 0xc))))((int4)((int4 *)(*(int4 *)(this_00[0x12d9] + 0x9b0) + 0xb0)));
      iVar8 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if (((int4)(CONCAT44(iVar8 >> 0x1f,iVar8 >> 2) % 100) <
           (int4)(iVar7 + (iVar7 >> 0x1f & 3U)) >> 2) && (pxStack_1d0 == (xunknown1 *)0x1)) {
        DataValue__ctor_4be090(&iStack_1c8);
        iVar7 = *this_00;
        piVar15 = &iStack_1c8;
        iVar8 = 0x26;
        xStack_4 = 7;
        piVar14 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar7 + 0x2ec))))((int4)(this_00));
        Personality__GetSpriteAttitude(piVar14,iVar8,piVar15);
        iVar7 = Allele__PickState(&iStack_1c8);
        if ((iVar7 == 0) ||
           (iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
           0x31 < (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100))) {
          this_00[0xf70] = 0x12f;
          piVar15 = (int4 *)this_00[0xfcd];
          if (piVar15 != (int4 *)0x0) {
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar15 + 0x2a8))))((int4)(piVar15),(int4)(5),(int4)(-1));
          }
        }
        else {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x510))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0));
        }
        xStack_4 = 0xffffffff;
        Allele__dtor(&iStack_1c8);
      }
      else if ((*(char *)((int4)this_00 + 0x3d72) != '\0') ||
              ((*(char *)((int4)this_00 + 0x3d73) != '\0' &&
               (fVar18 = ((float8(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piStack_1f0 + 0x27c))))((int4)(piStack_1f0)),
               fRam005abc48 <= fVar18)))) {
        Fudger__SetAimRate(this_00 + 0x78,800);
        iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(8));
        iVar8 = PetzInfo__GetAdultAge();
        if ((iVar7 <= iVar8) || (iVar7 = 0x13, bVar4)) {
          iVar7 = 0x14;
        }
        this_00[0xf70] = iVar7;
      }
      else if (((((pxStack_1d0 != (xunknown1 *)0x3) || (bVar1)) || (bVar2)) ||
               ((*(char *)((int4)this_00 + 0x3d72) != '\0' ||
                (*(char *)((int4)this_00 + 0x3d73) != '\0')))) || (this_00[0xf61] == 8)) {
        if ((((this_00[0xfbd] == 0) || ((int2)this_00[0x1240] != -1)) ||
            (iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0xc))))((int4)((int4 *)this_00[0xf54])),
            *(int4 *)(iVar7 + 4) == 0x19)) && ((iVar7 = this_00[0xf61], iVar7 != 5 && (iVar7 != 6)))
           ) {
          if (iVar7 == 4) {
            Fudger__SetAimRate(this_00 + 0x78,100);
            this_00[0xf70] = 8;
          }
          else if (iVar7 == 7) {
            Fudger__SetAimRate(this_00 + 0x78,100);
            this_00[0xf70] = 0x1f;
          }
          else if (iVar7 == 8) {
            Fudger__SetAimRate(this_00 + 0x78,800);
            this_00[0xf70] = 0x15;
          }
          else if (iVar7 == 3) {
            Fudger__SetAimRate(this_00 + 0x78,600);
            this_00[0xf70] = 0xc;
          }
          else {
            iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x908))))((int4)(this_00));
            if ((((iVar7 == 0) ||
                 (iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x908))))((int4)(this_00)), *(char *)(iVar7 + 0x17) == '\0')
                 ) && (piVar15 = (int4 *)(*(int4 *)(this_00[0x12d9] + 0x9b0) + 0xdc),
                      iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar15 + 0xc))))((int4)(piVar15)), 0x31 < iVar7)) &&
               (iVar7 = Get_ShlGlobals(), *(int4 *)(iVar7 + 0x30) != 0)) {
              iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(5));
              iVar8 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
              if (((int4)(CONCAT44(iVar8 >> 0x1f,iVar8 >> 2) % 100) < (iVar7 + -0x32) / 2) &&
                 ((((piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(5)), piVar9 == piVar15
                    || (piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(8)),
                       piVar9 == piVar15)) ||
                   ((piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(9)), piVar9 == piVar15
                    || (piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(10)),
                       piVar9 == piVar15)))) &&
                  (((iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x2e8))))((int4)(this_00),(int4)(6)), iVar7 < 0x33 &&
                    (pxStack_1d0 == (xunknown1 *)0x1)) && (this_00[0xfbd] == 0)))))) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x610))))((int4)(this_00),(int4)(((int4)(false)&0xff)!=0));
                this_00[0xf70] = 0x197;
                goto code_r0x0052665f;
              }
            }
            piVar15 = (int4 *)(*(int4 *)(this_00[0x12d9] + 0x9b0) + 0x84);
            iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar15 + 0xc))))((int4)(piVar15));
            if (((0x31 < iVar7) && (iVar7 = Get_ShlGlobals(), *(int4 *)(iVar7 + 0x30) != 0)) &&
               (iVar7 = this_00[0xcc4], iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(3)),
               iVar7 != iVar8)) {
              iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(3));
              iVar8 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
              if (((int4)(CONCAT44(iVar8 >> 0x1f,iVar8 >> 2) % 100) < (iVar7 + -0x32) / 2) &&
                 ((((piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(5)), piVar9 == piVar15
                    || (piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(8)),
                       piVar9 == piVar15)) ||
                   ((piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(9)), piVar9 == piVar15
                    || (piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(10)),
                       piVar9 == piVar15)))) &&
                  (((iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x2e8))))((int4)(this_00),(int4)(6)), iVar7 < 0x33 &&
                    (pxStack_1d0 == (xunknown1 *)0x1)) && (this_00[0xfbd] == 0)))))) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x610))))((int4)(this_00),(int4)(((int4)(false)&0xff)!=0));
                this_00[0xf70] = 0x198;
                goto code_r0x0052665f;
              }
            }
            iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(1));
            if ((((iVar7 < 99) &&
                 (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(2)), iVar7 < 0x60)) ||
                (iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
                2 < (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100))) ||
               ((iVar7 = Get_ShlGlobals(), *(int4 *)(iVar7 + 0x30) == 0 ||
                (pxStack_1d0 != (xunknown1 *)0x1)))) {
              if (((300 < (int4)piStack_1f8) ||
                  ((*(char *)((int4)this_00 + 0x3d73) != '\0' && (0xfa < (int4)piStack_1f8)))) &&
                 (!bVar6)) {
                iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(0));
                iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x410))))((int4)(this_00),(int4)(0),(int4)(0x28),(int4)(0x14));
                if ((iVar8 < iVar7) &&
                   (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(2)), iVar7 < 0x5a)) {
                  Fudger__SetAimRate(this_00 + 0x78,800);
                  iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(8));
                  iVar8 = PetzInfo__GetAdultAge();
                  if ((iVar7 < iVar8) || (bVar4)) {
                    this_00[0xf70] = 0x14;
                  }
                  else {
                    this_00[0xf70] = 0x13;
                  }
                  goto code_r0x0052665f;
                }
              }
              iVar7 = Get_ShlGlobals();
              if (((((*(int4 *)(iVar7 + 0x30) == 0) ||
                    (iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
                    9 < (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100))) ||
                   (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x2e8))))((int4)(this_00),(int4)(6)), iVar7 < 0x33)) ||
                  (((piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(5)), piVar9 != piVar15
                    && (piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(8)),
                       piVar9 != piVar15)) &&
                   ((piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(9)), piVar9 != piVar15
                    && (piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(10)),
                       piVar9 != piVar15)))))) || (pxStack_1d0 != (xunknown1 *)0x1)) {
                iVar7 = Get_ShlGlobals();
                if (((*(int4 *)(iVar7 + 0x30) == 0) ||
                    (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x2e8))))((int4)(this_00),(int4)(6)), 0x32 < iVar7)) ||
                   ((iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(0)), 9 < iVar7 &&
                    (((0xf9 < (int4)piStack_1f8 ||
                      (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(0)), 0x1d < iVar7)) &&
                     (!bVar5)))))) {
                  iVar7 = Get_ShlGlobals();
                  if ((*(int4 *)(iVar7 + 0x30) == 0) ||
                     ((iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(2)), iVar7 < 0x5b &&
                      (*(int4 *)(this_00[0x12d9] + 0x5bb90) == 0)))) {
                    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(8));
                    iVar8 = PetzInfo__GetAdultAge();
                    if ((iVar8 <= iVar7) ||
                       ((iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
                        9 < (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) ||
                        (iVar7 = Get_ShlGlobals(), *(int4 *)(iVar7 + 0x30) == 0))))
                    goto code_r0x00525fab;
                    this_00[0xf70] = 0x11;
                    bVar17 = true;
                  }
                  else if ((int4)piStack_1f8 < 0xfa) {
                    Fudger__SetAimRate(this_00 + 0x78,100);
                    this_00[0xf70] = 9;
                  }
                  else {
                    Fudger__SetAimRate(this_00 + 0x78,600);
                    this_00[0xf70] = 0xf;
                  }
                }
                else {
                  iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(8));
                  iVar8 = PetzInfo__GetAdultAge();
                  if (((iVar7 < iVar8) &&
                      (iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
                      (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < 10)) &&
                     (iVar7 = Get_ShlGlobals(), *(int4 *)(iVar7 + 0x30) != 0)) {
                    this_00[0xf70] = 0xb;
                    bVar17 = true;
                  }
                  else {
                    Fudger__SetAimRate(this_00 + 0x78,100);
                    this_00[0xf70] = 4;
                    bVar17 = true;
                    if (bVar5) {
                      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3c4))))((int4)(this_00));
                      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x568))))((int4)(this_00));
                      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x94))))((int4)(this_00),(int4)(1));
                      if (iVar7 == 0) {
                        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x8c8))))((int4)(this_00),(int4)(0x72),(int4)(1),(int4)(1));
                      }
                    }
                  }
                }
              }
              else {
                this_00[0xf70] = 0x1dc;
              }
            }
            else {
              this_00[0xf70] = 0x200;
            }
          }
        }
        else {
          Fudger__SetAimRate(this_00 + 0x78,100);
          this_00[0xf70] = 6;
          bVar17 = true;
        }
      }
      else {
code_r0x00525fab:
        Fudger__SetAimRate(this_00 + 0x78,600);
        this_00[0xf70] = 0xc;
        bVar17 = true;
      }
    }
code_r0x0052665f:
    iVar7 = this_00[0xc0b];
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(1));
    if (((iVar7 == iVar8) && (this_00[0xf70] == 0xc)) && ((char)this_00[0x12e2] != '\0')) {
      iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x31c))))((int4)(this_00),(int4)((int4)piStack_1f0),(int4)((int4)this_00));
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
      iVar12 = NormalizeAngleFunc(iVar7 - iVar8);
      iVar7 = iVar12;
      if (iVar12 < 0) {
        iVar7 = -iVar12;
      }
      if ((0x14 < iVar7) && ((int4)piStack_1f8 < this_00[0xf81] * 2)) {
        this_00[0x12e4] = iVar8;
        this_00[0x12e5] = iVar12;
        PetSprite__NewState(this_00,6);
        goto code_r0x005270af;
      }
    }
    *(xunknown1 *)(this_00 + 0x12e2) = 1;
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x908))))((int4)(this_00));
    if ((iVar7 == 0) ||
       (iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x908))))((int4)(this_00)), *(char *)(iVar7 + 0x17) == '\0')) {
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(8));
      iVar8 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((((int4)(CONCAT44(iVar8 >> 0x1f,iVar8 >> 2) % 100) <
            (int4)(((-(uint4)bVar4 & 0xf) + 10) - iVar7 / 0xc)) &&
          ((((piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(5)), piVar9 == piVar15 ||
             (piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(8)), piVar9 == piVar15)) ||
            (piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(9)), piVar9 == piVar15)) ||
           (piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(10)), piVar9 == piVar15)))) &&
         (((iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1)), iVar7 != 0 ||
           (iVar7 = Get_ShlGlobals(), *(int4 *)(iVar7 + 0x30) != 0)) &&
          (pxStack_1d0 == (xunknown1 *)0x1)))) {
        if ((this_00[0xf70] == 0x14) &&
           (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(8)), iVar7 < 0x19)) {
          iVar7 = PickFrom3(0x17,0x18,0x18);
          this_00[0xf70] = iVar7;
        }
        else if (this_00[0xf70] == 0x13) {
          PetSprite__NewState(this_00,7);
          goto code_r0x005270af;
        }
      }
    }
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x908))))((int4)(this_00));
    if ((((iVar7 == 0) ||
         (iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x908))))((int4)(this_00)), *(char *)(iVar7 + 0x17) == '\0')) &&
        (bVar6 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x350))))((int4)(this_00))&0xff)!=0), bVar6)) &&
       ((bVar4 && ((this_00[0xf70] == 0x14 || (this_00[0xf70] == 0x13)))))) {
      iVar7 = Get_g_Case(&iStack_1e8);
      piVar9 = *(int4 **)(iVar7 + 0xc);
      xStack_4 = 8;
      piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar9 + 0x28))))((int4)(piVar9));
      iVar7 = *piVar9;
      xStack_4 = 0xffffffff;
      piStack_1c4 = (int4 *)piVar9[1];
      iVar8 = piVar9[2];
      piStack_1bc = (int4 *)piVar9[3];
      if (piStack_1e4 != &iStack_1e8) {
        piStack_1e4[2] = (int4)piStack_1e0;
        piStack_1e0[1] = (int4)piStack_1e4;
      }
      piStack_1bc = (int4 *)((int4)piStack_1bc + -0x14);
      piStack_1c4 = (int4 *)((int4)piStack_1c4 + 0x14);
      iVar12 = *this_00;
      iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar12 + 0xe8))))((int4)(this_00),(int4)(10));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar12 + 0xf8))))((int4)(this_00),(int4)((int4)&pxStack_1d0),(int4)(iVar10));
      if (((iVar7 + 0x14 <= (int4)pxStack_1d0) && ((int4)pxStack_1d0 < iVar8 + -0x14)) &&
         (((int4)piStack_1c4 <= iStack_1cc && (iStack_1cc < (int4)piStack_1bc)))) {
        iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        if ((0x4b < iVar7) &&
           (((((piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(5)), piVar9 = piStack_1d8,
               piStack_1d8 == piVar15 ||
               (piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(8)), piVar9 == piVar15)) ||
              (piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(9)), piVar9 == piVar15)) ||
             (piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(10)), piVar9 == piVar15)) &&
            (((iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1)), iVar7 != 0 ||
              (iVar7 = Get_ShlGlobals(), *(int4 *)(iVar7 + 0x30) != 0)) &&
             (iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
             (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < 0x19)))))) {
          this_00[0xf70] = 0x3e;
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x950))))((int4)(this_00));
          bVar17 = true;
        }
      }
    }
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x908))))((int4)(this_00));
    if (((iVar7 == 0) ||
        (iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x908))))((int4)(this_00)), *(char *)(iVar7 + 0x17) == '\0')) &&
       (((bVar6 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x350))))((int4)(this_00))&0xff)!=0), bVar6 &&
         ((bVar4 && (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1)), iVar7 == 1)))) &&
        ((this_00[0xf70] == 0x14 || (this_00[0xf70] == 0x13)))))) {
      iVar7 = Get_g_Case(&iStack_1c8);
      piVar9 = *(int4 **)(iVar7 + 0xc);
      xStack_4 = 9;
      piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar9 + 0x28))))((int4)(piVar9));
      iVar7 = *piVar9;
      xStack_4 = 0xffffffff;
      iVar8 = piVar9[1];
      iVar12 = piVar9[2];
      iVar10 = piVar9[3];
      piStack_1dc = (int4 *)iVar10;
      if (piStack_1c4 != &iStack_1c8) {
        piStack_1c4[2] = (int4)piStack_1c0;
        piStack_1c0[1] = (int4)piStack_1c4;
      }
      iVar19 = *this_00;
      piStack_1dc = (int4 *)(iVar10 + -0x14);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar19 + 0xf8))))((int4)(this_00),(int4)((int4)&iStack_164),(int4)(10));
      if ((((iVar7 + 0x14 <= iStack_164) && (iStack_164 < iVar12 + -0x14)) &&
          (iVar8 + 0x14 <= iStack_160)) && (iStack_160 < (int4)piStack_1dc)) {
        iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        if ((0x4b < iVar7) &&
           ((((piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(5)), piVar9 = piStack_1d8,
              piStack_1d8 == piVar15 ||
              (piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(8)), piVar9 == piVar15)) ||
             ((piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(9)), piVar9 == piVar15 ||
              (piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(10)), piVar9 == piVar15))))
            && (((iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1)), iVar7 != 0 ||
                 (iVar7 = Get_ShlGlobals(), *(int4 *)(iVar7 + 0x30) != 0)) &&
                (iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
                (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < 0x3c)))))) {
          a7 = 0;
          a6 = 0;
          iVar19 = 0x1d0;
          this_00[0xf70] = 0x3e;
          iVar10 = 0x526b96;
          iVar7 = Get_EmptySprite();
  PUSHA(_A,52);
          piStack_1d8 = ((int4*)_A+6);
          piStack_1d8 = ((int4*)_A+6);
          sub_4d3f80(((int4*)_A+6),iVar7);
          xStack_4 = 10;
          iVar8 = 0x526bbd;
          piVar9 = (int4 *)Get_g_Case(&iStack_1a8);
          (*(uint1*)((char*)&xStack_4+0)) = 0xb;
          (*(uint1*)((char*)&xStack_4+0)) = 0xb;
          iVar12 = 0x526bcf;
          iVar7 = sub_529b00(piVar9);
          pxStack_1d0 = (xunknown1 *)(((int4*)_A+2));
          pxStack_1d0 = (xunknown1 *)(((int4*)_A+2));
          sub_4d3f80(((int4*)_A+2),iVar7);
          (*(uint1*)((char*)&xStack_4+0)) = 0xc;
          (*(uint1*)((char*)&xStack_4+0)) = 0xc;
  {((int4*)_A)[0]=(int4)(0x39);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar19);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
          piVar15 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_154),_A,52));
          piVar9 = (int4 *)this_00[0xf54];
          (*(uint1*)((char*)&xStack_4+0)) = 0xd;
          (*(uint1*)((char*)&xStack_4+0)) = 0xd;
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 0x10))))((int4)(piVar9),(int4)(piVar15));
          aiStack_154[0] = A(0x5b8830);
          piStack_1d8 = aiStack_114;
          aiStack_114[0] = A(0x5b8824);
          pxStack_1d0 = axStack_c4;
          (*(uint1*)((char*)&xStack_4+0)) = 0x11;
          (*(uint1*)((char*)&xStack_4+0)) = 0x11;
          iStack_30 = A(0x5a76ac);
          if (piStack_2c != &iStack_30) {
            XDLink__Detach(&iStack_30);
          }
          (*(uint1*)((char*)&xStack_4+0)) = 0x10;
          (*(uint1*)((char*)&xStack_4+0)) = 0x10;
          aiStack_44[0] = A(0x5b5a3c);
          XDLink__dtor(aiStack_44);
          (*(uint1*)((char*)&xStack_4+0)) = 0xf;
          (*(uint1*)((char*)&xStack_4+0)) = 0xf;
          aiStack_54[0] = A(0x5b5a3c);
          XDLink__dtor(aiStack_54);
          aiStack_114[0] = A(0x5b87c8);
          (*(uint1*)((char*)&xStack_4+0)) = 0x12;
          (*(uint1*)((char*)&xStack_4+0)) = 0x12;
          iStack_fc = A(0x5a76ac);
          if (piStack_f8 != &iStack_fc) {
            XDLink__Detach(&iStack_fc);
          }
          (*(uint1*)((char*)&xStack_4+0)) = 0xe;
          xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xe);
          aiStack_10c[0] = A(0x5b57ec);
          XDLink__dtor(aiStack_10c);
          aiStack_154[0] = A(0x5b87c8);
          xStack_13c = A(0x5a76ac);
          if (pxStack_138 != &xStack_13c) {
            pxStack_138[2] = pxStack_134;
            pxStack_134[1] = pxStack_138;
            pxStack_138 = &xStack_13c;
            pxStack_134 = &xStack_13c;
          }
          xStack_14c = A(0x5a76ac);
          if (pxStack_148 != &xStack_14c) {
            pxStack_148[2] = pxStack_144;
            pxStack_144[1] = pxStack_148;
            pxStack_148 = &xStack_14c;
            pxStack_144 = &xStack_14c;
          }
          xStack_4 = 0xffffffff;
          iStack_1a8 = A(0x5a76ac);
          if (piStack_1a4 != &iStack_1a8) {
            piStack_1a4[2] = (int4)piStack_1a0;
            piStack_1a0[1] = (int4)piStack_1a4;
            piStack_1a4 = &iStack_1a8;
            piStack_1a0 = &iStack_1a8;
          }
          bVar17 = true;
        }
      }
    }
    iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x908))))((int4)(this_00));
    if ((((iVar7 != 0) &&
         (iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x908))))((int4)(this_00)), *(char *)(iVar7 + 0x17) != '\0')) ||
        (bVar4)) || (this_00[0xf70] != 0x14)) {
code_r0x00526ea5:
      pcVar16 = pcRam005a73a8;
    }
    else {
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(8));
      iVar8 = PetzInfo__GetJuvenileAge();
      if (((iVar7 < iVar8) || (iVar7 = Get_ShlGlobals(), *(int4 *)(iVar7 + 0x30) == 0)) ||
         (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1)), iVar7 != 1)) goto code_r0x00526ea5;
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x410))))((int4)(this_00),(int4)(5),(int4)(0),(int4)(10));
      pcVar16 = pcRam005a73a8;
      iVar8 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar8 >> 0x1f,iVar8 >> 2) % 100) < iVar7) {
        this_00[0xf70] = 0x19;
      }
    }
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x90))))((int4)((int4)this_00),(int4)(0x40000061),(int4)((int4)(int2)piStack_1f0[0xda5]),(int4)(this_00[0xf81]),(int4)(this_00[0xf82]),(int4)(3),(int4)(0x40000063));
    if (this_00[0xf70] != 0) {
      if (((bVar17) && ((char)this_00[0xf6d] != '\0')) &&
         (iVar7 = Get_ShlGlobals(), *(int4 *)(iVar7 + 0x30) != 0)) {
        if (this_00[0xf6e] == 0) {
          iVar7 = *this_00;
          iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar7 + 0x570))))((int4)(this_00));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 0x564))))((int4)(this_00),(int4)(iVar8));
        }
        else {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x564))))((int4)(this_00),(int4)(this_00[0xf6e]));
        }
      }
      else {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x568))))((int4)(this_00));
      }
      if ((this_00[0xf6f] != 0) && (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x94))))((int4)(this_00),(int4)(1)), iVar7 == 0))
      {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x8c8))))((int4)(this_00),(int4)(this_00[0xf6f]),(int4)(1),(int4)(1));
      }
      if ((bVar4) && (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1)), iVar7 == 1)) {
        iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x310))))((int4)(this_00));
        if ((char)iVar7 == '\0') {
          if ((this_00[0xf70] == 4) &&
             (iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < 0x3c)) {
            iVar7 = *this_00;
            this_00[0xf70] = 0;
            iVar8 = 5;
          }
          else {
            if ((this_00[0xf70] != 0xc) ||
               (iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), 0x3b < (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100))) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(this_00[0xf70]));
              goto code_r0x00527044;
            }
            iVar7 = *this_00;
            this_00[0xf70] = 0;
            iVar8 = 0xd;
          }
          goto code_r0x0052703c;
        }
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3bc))))((int4)(this_00));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c4))))((int4)(this_00),(int4)((((int4)piStack_1f8 < this_00[0xf81] * 2) - 1 & 0x48e) + 0xbc));
      }
      else {
        iVar8 = this_00[0xf70];
        iVar7 = *this_00;
code_r0x0052703c:
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 0x8b8))))((int4)(this_00),(int4)(iVar8));
      }
code_r0x00527044:
      this_00[0x12da] = this_00[0x12da] + 1;
    }
    if (((this_00[0xf70] == 0x13) || (this_00[0xf70] == 0x14)) ||
       (iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < 0x14)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x8dc))))((int4)(this_00),(int4)(1),(int4)(1));
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x54c))))((int4)(this_00));
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4)auStack_178));
    if ((char)iVar7 != '\0') goto code_r0x005270af;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x56c))))((int4)(this_00),(int4)((int4)piStack_1f8));
  }
  this_00[0xf88] = this_00[0xf88] + 1;
code_r0x005270af:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef fRam005a9578
#undef fRam005a9570
#undef pcRam005a73a8
#undef fRam005abc48
#undef piRam0066a820
#undef bStack_1fa
#undef piStack_1f8
#undef piStack_1f0
#undef piStack_1ec
#undef iStack_1e8
#undef piStack_1e4
#undef piStack_1e0
#undef piStack_1dc
#undef piStack_1d8
#undef iStack_1d4
#undef pxStack_1d0
#undef iStack_1cc
#undef iStack_1c8
#undef piStack_1c4
#undef piStack_1c0
#undef piStack_1bc
#undef iStack_1a8
#undef piStack_1a4
#undef piStack_1a0
#undef iStack_19c
#undef iStack_198
#undef iStack_194
#undef iStack_190
#undef iStack_18c
#undef iStack_188
#undef piStack_184
#undef piStack_180
#undef piStack_17c
#undef auStack_178
#undef iStack_174
#undef iStack_170
#undef iStack_16c
#undef iStack_168
#undef iStack_164
#undef iStack_160
#undef iStack_15c
#undef iStack_158
#undef aiStack_154
#undef xStack_14c
#undef pxStack_148
#undef pxStack_144
#undef xStack_13c
#undef pxStack_138
#undef pxStack_134
#undef aiStack_114
#undef aiStack_10c
#undef iStack_fc
#undef piStack_f8
#undef axStack_c4
#undef aiStack_54
#undef aiStack_44
#undef iStack_30
#undef piStack_2c
#undef aiStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffdc8
#undef in_stack_fffffdcc
#undef in_stack_fffffdd8
