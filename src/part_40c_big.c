#include "petz.h"

/* 40c140 */
extern int4 __cdecl sub_41a0a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
extern int4 __thiscall Oberon__LoadAreaIcon(int4 *this, char *a1);
extern int4 __thiscall sub_47b0a0(int4 *this, int4 a1);
extern int4 __cdecl sub_5942d0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
#define piRam0066a820 (*(int4 **)A(0x66a820))
#define pcRam005a75d4 (*(code **)A(0x5a75d4))
int4 __stdcall sub_40c140(int4 a1, int4 a2, int4 a3, int4 a4);
#define acStack_8274 (*(char (*) [52])(_stk+0))
#define aiStack_8240 (*(int4 (*) [16])(_stk+52))
#define acStack_8200 (*(char (*) [256])(_stk+116))
#define axStack_8100 (*(xunknown1 (*) [256])(_stk+372))
#define axStack_8000 (*(xunknown1 (*) [32764])(_stk+628))
#define xStack_4 (*(xunknown4 *)(_stk+33392))
int4 __stdcall sub_40c140(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[33396] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  int4 a1_00;
  int4 *this;
  uint4 uVar3;
  uint4 uVar4;
  int4 iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  int4 a4_00;
  int4 a5;
  int4 a6;






  
  xStack_4 = 0x40c14a;
  if ((uint4)a2 < 0x111) {
    if (a2 == 0x110) {
      uVar3 = 0xffffffff;
      pcVar6 = (char *)((int4)piRam0066a820 + 0x32a);
      do {
        pcVar8 = pcVar6;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar8 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar8;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar6 = pcVar8 + -uVar3;
      pcVar8 = acStack_8274;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar8 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar8 = pcVar8 + 1;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xa0))))((int4)(piRam0066a820),(int4)((int4)acStack_8274),(int4)((int4)axStack_8000),(int4)(0x7fff));
      pcVar2 = pcRam005a75d4;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x4bc),(int4)((int4)axStack_8000));
      if (((uint4)piRam0066a820[0x14f] >> 5 & 1) != 0) {
        uVar3 = 0xffffffff;
        pcVar6 = (char *)A(0x63b2b8);
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        uVar4 = 0xffffffff;
        pcVar6 = acStack_8274;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        acStack_8274[(~uVar4 - (~uVar3 - 1)) + -1] = '\0';
        GetPetzString(0x1eb5,acStack_8200,0x100);
        uVar3 = 0xffffffff;
        pcVar6 = acStack_8200;
        do {
          pcVar8 = pcVar6;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          pcVar8 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar8;
        } while (cVar1 != '\0');
        uVar3 = ~uVar3;
        iVar5 = -1;
        pcVar6 = acStack_8274;
        do {
          pcVar7 = pcVar6;
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          pcVar7 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar7;
        } while (cVar1 != '\0');
        pcVar6 = pcVar8 + -uVar3;
        pcVar8 = pcVar7 + -1;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *pcVar8 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar8 = pcVar8 + 1;
        }
      }
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x4bd),(int4)((int4)acStack_8200),(int4)(0x100));
      pcVar6 = acStack_8274;
      this = (int4 *)Get_ShlGlobals();
      sub_47b0a0(this,(int4)pcVar6);
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_8100),(int4)((int4)acStack_8200),(int4)((int4)acStack_8274));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x4bd),(int4)((int4)axStack_8100));
      return 1;
    }
    if (a2 == 0xf) {
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)(a1),(int4)((int4)aiStack_8240));
      a6 = 0;
      a5 = 0;
      a4_00 = 0x4be;
      iVar5 = a1;
      a1_00 = Oberon__LoadAreaIcon((int4 *)A(0x66a810),(char *)((int4)piRam0066a820 + 0x32a));
      sub_41a0a0(a1_00,iVar5,aiStack_8240[0],a4_00,a5,a6);
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)(a1),(int4)((int4)aiStack_8240));
      return 0;
    }
    if (a2 != 0x10) {
      return 0;
    }
  }
  else {
    if (a2 != 0x111) {
      return 0;
    }
    if ((a3 & 0xffffU) != 1) {
      return 0;
    }
  }
  CleanEndDialog((int4 *)a1,0);
  return 0;
}
#undef piRam0066a820
#undef pcRam005a75d4
#undef acStack_8274
#undef aiStack_8240
#undef acStack_8200
#undef axStack_8100
#undef axStack_8000
#undef xStack_4
