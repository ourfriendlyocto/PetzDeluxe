#include "petz.h"

/* 54b2f0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall BehaviorToken__dtor(int4 *this);
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
void __thiscall GoalSleep__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_180 (*(int4 *)(_stk+68))
#define piStack_17c (*(int4 **)(_stk+72))
#define piStack_178 (*(int4 **)(_stk+76))
#define iStack_174 (*(int4 *)(_stk+80))
#define iStack_170 (*(int4 *)(_stk+84))
#define piStack_16c (*(int4 **)(_stk+88))
#define piStack_168 (*(int4 **)(_stk+92))
#define xStack_164 (*(xunknown4 *)(_stk+96))
#define iStack_160 (*(int4 *)(_stk+100))
#define piStack_15c (*(int4 **)(_stk+104))
#define piStack_158 (*(int4 **)(_stk+108))
#define xStack_154 (*(xunknown4 *)(_stk+112))
#define pxStack_150 (*(xunknown1 **)(_stk+116))
#define aiStack_14c (*(int4 (*) [2])(_stk+120))
#define aiStack_144 (*(int4 (*) [4])(_stk+128))
#define aiStack_134 (*(int4 (*) [10])(_stk+144))
#define aiStack_10c (*(int4 (*) [20])(_stk+184))
#define axStack_bc (*(xunknown1 (*) [112])(_stk+264))
#define aiStack_4c (*(int4 (*) [4])(_stk+376))
#define aiStack_3c (*(int4 (*) [5])(_stk+392))
#define aiStack_28 (*(int4 (*) [7])(_stk+412))
#define xStack_c (*(xunknown4 *)(_stk+440))
#define xStack_8 (*(xunknown4 *)(_stk+444))
#define xStack_4 (*(xunknown4 *)(_stk+448))
#define in_stack_fffffe3c (*(int4 *)(_stk+0))
#define in_stack_fffffe40 (*(int4 *)(_stk+4))
#define in_stack_fffffe4c (*(int4 *)(_stk+16))
void __thiscall GoalSleep__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[452] __attribute__((aligned(4)));

  bool bVar1;
  code *pcVar2;
  bool bVar3;
  int4 *piVar4;
  int4 *piVar5;
  int4 iVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_3cc [128];


  int4 a3_2;
  int4 a3_3;

  int4 iVar7;
  int4 a4_3;
  int4 a5;
  int4 a6;
  int4 a7;
























  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar7 = 0x54b32f;
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar6 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 0;
  if (iVar6 == 0) {
    *(xunknown1 *)(a2 + 0x4e) = 1;
    iVar6 = *piVar4;
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0x340))))((int4)(piVar4),(int4)(piVar4));
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0x270))))((int4)(piVar4),(int4)(piVar5))&0xff)!=0);
    if (bVar3) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x3a0))))((int4)(piVar4),(int4)(-1),(int4)(0x29a));
    }
    bVar3 = false;
    iVar6 = Get_EmptySprite();
    piStack_178 = &iStack_180;
    piStack_17c = &iStack_180;
    xStack_4 = 0;
    iStack_174 = 0;
    iStack_180 = A(0x5b57ec);
    sub_481e80(&iStack_180,iVar6);
    iVar6 = a2[5];
    xStack_4 = 0xffffffff;
    if ((((iVar6 == iStack_174) || (piVar5 = *(int4 **)(iVar6 + 0x3b64), piVar5 == (int4 *)0x0)) ||
        (iVar6 = RTDynamicCast(piVar5,0,A(0x63bf30),A(0x643c98),0), iVar6 == 0)) || (2 < a2[0xf])) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    iStack_180 = A(0x5a76ac);
    if (piStack_17c != &iStack_180) {
      XDLink__Detach(&iStack_180);
    }
    if (bVar1) {
      a2[0x11] = 0x50;
      bVar3 = true;
      a2[0xf] = 2;
    }
    else {
      a2[0x11] = 0x35;
      a2[0x1b] = 0;
      a2[0x1c] = 0;
      if ((a2[0xb] == 1) && (a2[0xf] == 1)) {
        a2[0xf] = 2;
      }
      if ((((int2)piVar4[0x1240] == -1) &&
          (iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x138))))((int4)(piVar4)), (char)iVar6 == '\0')) && (a2[0xf] < 1)) {
        a2[0xf] = 1;
      }
    }
    switch(a2[0xf]) {
    case 0:
      a2[0x11] = 0x22;
      sub_481e80(a2 + 0x12,a2[5]);
      if ((int2)piVar4[0x1240] == -1) {
        iVar6 = 0;
        if (0 < iRam0066a860) {
          piVar5 = piRam0066a85c;
          do {
            if (*(int2 *)(*piVar5 + 0x3694) == *(int2 *)((int4)piVar4 + 0x4902)) {
              iVar6 = piRam0066a85c[iVar6];
              goto code_r0x0054b7c9;
            }
            iVar6 = iVar6 + 1;
            piVar5 = piVar5 + 1;
          } while (iVar6 < iRam0066a860);
        }
        iVar6 = 0;
code_r0x0054b7c9:
        piStack_168 = &iStack_170;
        piStack_16c = &iStack_170;
        xStack_4 = 3;
        xStack_164 = 0;
        iStack_170 = A(0x5b57ec);
        sub_481e80(&iStack_170,iVar6);
        bVar1 = false;
        bVar3 = true;
        piVar5 = &iStack_170;
        xStack_4 = 4;
      }
      else {
        iVar6 = 0;
        if (0 < iRam0066a860) {
          piVar5 = piRam0066a85c;
          do {
            if (*(int2 *)(*piVar5 + 0x3694) == (int2)piVar4[0x1240]) {
              iVar6 = piRam0066a85c[iVar6];
              goto code_r0x0054b73e;
            }
            iVar6 = iVar6 + 1;
            piVar5 = piVar5 + 1;
          } while (iVar6 < iRam0066a860);
        }
        iVar6 = 0;
code_r0x0054b73e:
        piStack_158 = &iStack_160;
        piStack_15c = &iStack_160;
        xStack_4 = 1;
        xStack_154 = 0;
        iStack_160 = A(0x5b57ec);
        sub_481e80(&iStack_160,iVar6);
        bVar1 = true;
        bVar3 = false;
        piVar5 = &iStack_160;
        xStack_4 = 2;
      }
      iVar6 = piVar5[3];
      piVar5 = a2 + 0x16;
      if (iVar6 != a2[0x19]) {
        if ((int4 *)a2[0x17] != piVar5) {
          XDLink__Detach(piVar5);
        }
        a2[0x19] = iVar6;
        if (iVar6 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6))
          ;
        }
      }
      if ((bVar3) && (iStack_170 = A(0x5a76ac), piStack_16c != &iStack_170)) {
        XDLink__Detach(&iStack_170);
      }
      if ((bVar1) && (iStack_160 = A(0x5a76ac), piStack_15c != &iStack_160)) {
        XDLink__Detach(&iStack_160);
      }
      a2[0x1a] = 1;
      iVar6 = piVar4[0xf81];
      a2[0x1c] = 1;
      a2[0x1b] = iVar6 / 2;
      break;
    case 1:
      a2[0x1a] = 0x1ba;
      break;
    case 2:
      if (bVar3) {
        a2[0x1c] = a2[0xc];
        a2[0x1a] = (-(uint4)(a2[10] != 1) & 0xfffffffd) + 0x1c1;
      }
      else {
        a2[0x1c] = a2[0xc];
        a2[0x1a] = (-(uint4)(a2[10] != 1) & 0xfffffffd) + 0x1c0;
      }
      break;
    case 3:
      a2[0x1a] = 0x1c7;
    }
    goto code_r0x0054b918;
  }
  if (iVar6 != 3) {
    if (iVar6 == 4) {
      a2[0xd] = 5;
    }
    goto code_r0x0054b918;
  }
  iVar6 = a2[0xf];
  if (iVar6 == 0) {
    a2[0xf] = 1;
  }
  else if (iVar6 == 1) {
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(1));
    iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) <
        (int4)((-(uint4)(iVar6 == 1) & 0xffffffe2) + 0x5a)) {
      a2[0xf] = 2;
    }
  }
  else {
    if (iVar6 == 3) {
      a2[0xd] = 5;
      goto code_r0x0054b918;
    }
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x414))))((int4)(piVar4),(int4)(piVar4),(int4)(1));
    pcVar2 = pcRam005a73a8;
    if (((0x45 < iVar6) &&
        (iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x1e))
       && (iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(1)), iVar6 == 1)) {
      a7 = -1;
      a6 = -1;
      a5 = -1;
      a4_3 = 0x54b425;
      iVar6 = Get_EmptySprite();
      a3_2 = 0x54b434;
  PUSHA(_A,52);
      sub_4d3f80(((int4*)_A+6),iVar6);
      xStack_4 = 5;
      a3_3 = 0x54b444;
      iVar6 = Get_EmptySprite();
      pxStack_150 = (xunknown1 *)(((int4*)_A+2));
      pxStack_150 = (xunknown1 *)(((int4*)_A+2));
      sub_4d3f80(((int4*)_A+2),iVar6);
      iVar6 = a2[0xe];
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x58);((int4*)_A)[1]=(int4)(iVar6);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
      piVar5 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
      piVar4 = (int4 *)piVar4[0xf54];
      xStack_4 = 6;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x10))))((int4)(piVar4),(int4)(piVar5));
      pxStack_150 = axStack_bc;
      aiStack_14c[0] = A(0x5b8830);
      aiStack_10c[0] = A(0x5b8824);
      xStack_4 = 7;
      aiStack_28[0] = A(0x5b57ec);
      XDLink__dtor(aiStack_28);
      XDLink__dtor(aiStack_3c);
      xStack_4 = 0xffffffff;
      XDLink__dtor(aiStack_4c);
      aiStack_10c[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_10c);
      aiStack_14c[0] = A(0x5b87c8);
      aiStack_134[0] = A(0x5b57ec);
      XDLink__dtor(aiStack_134);
      XDLink__dtor(aiStack_144);
      goto code_r0x0054b918;
    }
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x72c))))((int4)(piVar4),(int4)(piVar4),(int4)(0));
    if (a2[10] == 1) {
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x410))))((int4)(piVar4),(int4)(0),(int4)(0x5a),(int4)(0x32));
      if (iVar7 <= iVar6) goto joined_r0x0054b587;
      iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      iVar7 = (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100);
joined_r0x0054b582:
      if (0x31 < iVar7) goto joined_r0x0054b587;
    }
    else {
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x410))))((int4)(piVar4),(int4)(0),(int4)(0x4b),(int4)(0x28));
      if (iVar6 < iVar7) {
        iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        iVar7 = (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100);
        goto joined_r0x0054b582;
      }
joined_r0x0054b587:
      if (iVar6 < 0x5b) goto code_r0x0054b592;
    }
    a2[0xf] = 3;
  }
code_r0x0054b592:
  iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0xc))))((int4)((int4 *)piVar4[0xf54]));
  *(xunknown4 *)(iVar6 + 0x34) = 0;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x14))))((int4)((int4 *)piVar4[0xf54]));
code_r0x0054b918:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a860
#undef pcRam005a73a8
#undef piRam0066a85c
#undef iStack_180
#undef piStack_17c
#undef piStack_178
#undef iStack_174
#undef iStack_170
#undef piStack_16c
#undef piStack_168
#undef xStack_164
#undef iStack_160
#undef piStack_15c
#undef piStack_158
#undef xStack_154
#undef pxStack_150
#undef aiStack_14c
#undef aiStack_144
#undef aiStack_134
#undef aiStack_10c
#undef axStack_bc
#undef aiStack_4c
#undef aiStack_3c
#undef aiStack_28
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe3c
#undef in_stack_fffffe40
#undef in_stack_fffffe4c
