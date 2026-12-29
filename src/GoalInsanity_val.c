#include "petz.h"

/* 5415b0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall BehaviorToken__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall GoalInsanity__Execute(int4 *this, int4 *a1, int4 *a2);
#define aiStack_28c (*(int4 (*) [2])(_stk+68))
#define xStack_284 (*(xunknown4 *)(_stk+76))
#define pxStack_280 (*(xunknown4 **)(_stk+80))
#define pxStack_27c (*(xunknown4 **)(_stk+84))
#define xStack_274 (*(xunknown4 *)(_stk+92))
#define pxStack_270 (*(xunknown4 **)(_stk+96))
#define pxStack_26c (*(xunknown4 **)(_stk+100))
#define xStack_24c (*(xunknown4 *)(_stk+132))
#define aiStack_244 (*(int4 (*) [4])(_stk+140))
#define aiStack_234 (*(int4 (*) [42])(_stk+156))
#define aiStack_18c (*(int4 (*) [4])(_stk+324))
#define iStack_17c (*(int4 *)(_stk+340))
#define piStack_178 (*(int4 **)(_stk+344))
#define aiStack_168 (*(int4 (*) [7])(_stk+360))
#define aiStack_14c (*(int4 (*) [2])(_stk+388))
#define aiStack_144 (*(int4 (*) [4])(_stk+396))
#define aiStack_134 (*(int4 (*) [10])(_stk+412))
#define aiStack_10c (*(int4 (*) [48])(_stk+452))
#define aiStack_4c (*(int4 (*) [4])(_stk+644))
#define aiStack_3c (*(int4 (*) [5])(_stk+660))
#define aiStack_28 (*(int4 (*) [7])(_stk+680))
#define xStack_c (*(xunknown4 *)(_stk+708))
#define xStack_8 (*(xunknown4 *)(_stk+712))
#define xStack_4 (*(xunknown4 *)(_stk+716))
#define in_stack_fffffd30 (*(int4 *)(_stk+0))
#define in_stack_fffffd34 (*(int4 *)(_stk+4))
#define in_stack_fffffd40 (*(int4 *)(_stk+16))
void __thiscall GoalInsanity__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[720] __attribute__((aligned(4)));

  int4 *piVar1;
  code *pcVar2;
  bool bVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *piVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_4d8 [128];


  int4 iVar7;
  int4 iVar8;

  int4 a4_1;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
























  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  a4_1 = 0x5415ee;
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar5 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 0;
  if (iVar5 == 0) {
    *(xunknown1 *)(a2 + 0x4e) = 1;
    pcVar2 = pcRam005a73a8;
    if (a2[0xf] == 0) {
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 5) {
        bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x930))))((int4)(piVar4))&0xff)!=0);
        if (!bVar3) {
          a2[0x11] = 0x1a;
          goto code_r0x005419c6;
        }
      }
      iVar5 = Get_ShlGlobals();
      if (*(int4 *)(iVar5 + 0x274) == 0) {
code_r0x00541991:
        iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x23) {
          a2[0x11] = 0x44;
        }
        else {
          a2[0x11] = 0x29;
          a2[0x1a] = a2[10];
          a2[0x1b] = a2[0xb];
          a2[0x1c] = 0;
        }
      }
      else {
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(1));
        if (iVar5 == 0) {
          iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          if (0x13 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100)) goto code_r0x00541991;
        }
        a2[0x11] = 8;
      }
    }
    else {
      if (a2[0xf] != 1) goto code_r0x005417b6;
      a2[0x11] = 0x29;
      a2[0x1a] = a2[10];
      a2[0x1b] = a2[0xb];
      a2[0x1c] = 1;
    }
code_r0x005419c6:
    a2[10] = -1;
    a2[0xb] = -1;
    a2[0xc] = -1;
  }
  else {
    if (iVar5 != 3) {
      if (iVar5 == 4) {
        iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0xc))))((int4)((int4 *)piVar4[0xf54]));
        iVar12 = -1;
        iVar11 = -1;
        iVar10 = -1;
        *(xunknown4 *)(iVar5 + 0x34) = 5;
        iVar9 = 0x54163b;
        iVar5 = Get_EmptySprite();
        iVar7 = 0x54164a;
  PUSHA(_A,52);
        sub_4d3f80(((int4*)_A+6),iVar5);
        xStack_4 = 4;
        iVar8 = 0x54165a;
        iVar5 = Get_EmptySprite();
        sub_4d3f80(((int4*)_A+2),iVar5);
        iVar5 = a2[0xe];
        xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x44);((int4*)_A)[1]=(int4)(iVar5);((int4*)_A)[10]=(int4)(iVar10);((int4*)_A)[11]=(int4)(iVar11);((int4*)_A)[12]=(int4)(iVar12);}
        piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_28c),_A,52));
        piVar1 = (int4 *)piVar4[0xf54];
        xStack_4 = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1),(int4)(piVar6));
        xStack_4 = 0xffffffff;
        aiStack_28c[0] = A(0x5b8830);
        xStack_24c = A(0x5b8824);
        aiStack_168[0] = A(0x5b57ec);
        XDLink__dtor(aiStack_168);
        iStack_17c = A(0x5a76ac);
        if (piStack_178 != &iStack_17c) {
          XDLink__Detach(&iStack_17c);
        }
        aiStack_18c[0] = A(0x5b5a3c);
        XDLink__dtor(aiStack_18c);
        xStack_24c = A(0x5b87c8);
        aiStack_234[0] = A(0x5b57ec);
        XDLink__dtor(aiStack_234);
        aiStack_244[0] = A(0x5b57ec);
        XDLink__dtor(aiStack_244);
        aiStack_28c[0] = A(0x5b87c8);
        xStack_274 = A(0x5a76ac);
        if (pxStack_270 != &xStack_274) {
          pxStack_270[2] = pxStack_26c;
          pxStack_26c[1] = pxStack_270;
          pxStack_270 = &xStack_274;
          pxStack_26c = &xStack_274;
        }
        xStack_284 = A(0x5a76ac);
        if (pxStack_280 != &xStack_284) {
          pxStack_280[2] = pxStack_27c;
          pxStack_27c[1] = pxStack_280;
          pxStack_280 = &xStack_284;
          pxStack_27c = &xStack_284;
        }
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x14))))((int4)((int4 *)piVar4[0xf54]));
      }
      goto code_r0x005419d2;
    }
code_r0x005417b6:
    if (a2[0xf] < 1) {
      a2[0xf] = a2[0xf] + 1;
      iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0xc))))((int4)((int4 *)piVar4[0xf54]));
      *(xunknown4 *)(iVar5 + 0x34) = 0;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x14))))((int4)((int4 *)piVar4[0xf54]));
    }
    else {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0xc))))((int4)((int4 *)piVar4[0xf54]));
      *(xunknown4 *)(iVar5 + 0x34) = 5;
      iVar12 = -1;
      iVar11 = -1;
      iVar10 = -1;
      iVar9 = 0x541800;
      iVar5 = Get_EmptySprite();
      iVar7 = 0x54180f;
  PUSHA(_A,52);
      sub_4d3f80(((int4*)_A+6),iVar5);
      xStack_4 = 0;
      iVar8 = 0x54181f;
      iVar5 = Get_EmptySprite();
      sub_4d3f80(((int4*)_A+2),iVar5);
      iVar5 = a2[0xe];
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x44);((int4*)_A)[1]=(int4)(iVar5);((int4*)_A)[10]=(int4)(iVar10);((int4*)_A)[11]=(int4)(iVar11);((int4*)_A)[12]=(int4)(iVar12);}
      piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
      piVar1 = (int4 *)piVar4[0xf54];
      xStack_4 = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1),(int4)(piVar6));
      aiStack_14c[0] = A(0x5b8830);
      aiStack_10c[0] = A(0x5b8824);
      xStack_4 = 3;
      XDLink__dtor(aiStack_28);
      (*(uint1*)((char*)&xStack_4+0)) = 2;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
      XDLink__dtor(aiStack_3c);
      xStack_4 = 0xffffffff;
      XDLink__dtor(aiStack_4c);
      aiStack_10c[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_10c);
      aiStack_14c[0] = A(0x5b87c8);
      aiStack_134[0] = A(0x5b57ec);
      XDLink__dtor(aiStack_134);
      XDLink__dtor(aiStack_144);
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x14))))((int4)((int4 *)piVar4[0xf54]));
    }
  }
code_r0x005419d2:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a73a8
#undef aiStack_28c
#undef xStack_284
#undef pxStack_280
#undef pxStack_27c
#undef xStack_274
#undef pxStack_270
#undef pxStack_26c
#undef xStack_24c
#undef aiStack_244
#undef aiStack_234
#undef aiStack_18c
#undef iStack_17c
#undef piStack_178
#undef aiStack_168
#undef aiStack_14c
#undef aiStack_144
#undef aiStack_134
#undef aiStack_10c
#undef aiStack_4c
#undef aiStack_3c
#undef aiStack_28
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffd30
#undef in_stack_fffffd34
#undef in_stack_fffffd40
