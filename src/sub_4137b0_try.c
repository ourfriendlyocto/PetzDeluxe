#include "petz.h"
#include "petz_eh.h"

/* 4137b0 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl LoadBitmapWithPalette(int4 *a1, char *a2, int4 *a3);
extern int4 __cdecl sub_4135b0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
extern int4 __cdecl Get_DlgGlobals(void);
#define uRam00658f2c (*(uint4 *)A(0x658f2c))
#define uRam00659210 (*(uint4 *)A(0x659210))
#define pcRam005a7608 (*(code **)A(0x5a7608))
#define uRam00658a8c (*(uint4 *)A(0x658a8c))
#define uRam006590e0 (*(uint4 *)A(0x6590e0))
#define uRam00658f9c (*(uint4 *)A(0x658f9c))
#define uRam00658fc8 (*(uint4 *)A(0x658fc8))
#define iRam00658f14 (*(int4 *)A(0x658f14))
#define iRam00658adc (*(int4 *)A(0x658adc))
#define iRam00659548 (*(int4 *)A(0x659548))
#define uRam00658f18 (*(uint4 *)A(0x658f18))
#define uRam00658ae0 (*(uint4 *)A(0x658ae0))
#define iRam00658e04 (*(int4 *)A(0x658e04))
#define uRam00659214 (*(uint4 *)A(0x659214))
#define iRam0063b470 (*(int4 *)A(0x63b470))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
#define piRam006626a8 (*(int4 **)A(0x6626a8))
#define uRam00658874 (*(uint4 *)A(0x658874))
int4 __stdcall sub_4137b0(int4 a1, int4 a2, int4 a3, int4 a4);
#define acStack_188 (*(char (*) [256])(_stk+12))
#define iStack_88 (*(int4 *)(_stk+268))
#define iStack_84 (*(int4 *)(_stk+272))
#define axStack_80 (*(xunknown1 (*) [56])(_stk+276))
#define xStack_48 (*(xunknown4 *)(_stk+332))
#define xStack_44 (*(xunknown4 *)(_stk+336))
#define xStack_40 (*(xunknown4 *)(_stk+340))
#define iStack_3c (*(int4 *)(_stk+344))
#define uStack_38 (*(uint4 *)(_stk+348))
#define uStack_34 (*(uint4 *)(_stk+352))
#define uStack_2c (*(uint4 *)(_stk+360))
#define auStack_28 (*(uint4 (*) [5])(_stk+364))
#define pxStack_14 (*(xunknown1 **)(_stk+384))
#define xStack_10 (*(xunknown4 *)(_stk+388))
#define xStack_c (*(xunknown4 *)(_stk+392))
#define xStack_8 (*(xunknown4 *)(_stk+396))
int4 __stdcall sub_4137b0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,0x0);

  char _stk[404] __attribute__((aligned(4)));

  char cVar1;
  uint4 uVar2;
  code *pcVar3;
  int4 iVar4;
  uint4 *puVar5;
  uint4 uVar6;
  int4 iVar7;
  int4 iVar8;
  char *pcVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar10;
















  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pcVar3 = pcRam005a7608;
  iVar8 = 0;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  xStack_8 = 0;
  if (0xf < (uint4)a2) {
    if ((uint4)a2 < 0x115) {
      if (a2 == 0x114) {
        uRam00658874 = uRam006590e0;
        uVar6 = uRam006590e0;
        switch(a3 & 0xffff) {
        case 0:
          uVar6 = uRam006590e0 - 3;
          break;
        case 1:
          uVar6 = uRam006590e0 + 3;
          break;
        case 2:
          uVar6 = uRam006590e0 - uRam00659210;
          break;
        case 3:
          uVar6 = uRam006590e0 + uRam00659210;
          break;
        case 4:
        case 5:
          uVar6 = (uint4)a3 >> 0x10;
          break;
        case 6:
          uVar6 = 0;
          break;
        case 7:
          uVar6 = uRam00658f9c;
        }
        uRam006590e0 = uVar6;
        a4 = 0;
        puVar5 = &uRam006590e0;
        if ((int4)uRam00658f9c <= (int4)uVar6) {
          puVar5 = &uRam00658f9c;
        }
        if ((int4)*puVar5 < 0) {
          puVar5 = (uint4 *)&a4;
        }
        uVar6 = *puVar5;
        bVar10 = uVar6 == uRam00658874;
        uRam006590e0 = uVar6;
        if (bVar10) goto code_r0x00413d51;
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a74b4)))((int4)(a1),(int4)(0),(int4)(uVar6),(int4)(1));
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75f4)))((int4)(a1),(int4)((int4)(auStack_28 + 1)));
        iVar8 = uRam00658874 - uRam006590e0;
        iVar7 = 0;
code_r0x00413d4a:
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a74b0)))((int4)(a1),(int4)(iVar8),(int4)(iVar7),(int4)(0),(int4)((int4)(auStack_28 + 1)),(int4)(0),(int4)(0),(int4)(2));
        goto code_r0x00413d51;
      }
      if (a2 == 0x10) {
        if (iRam00659548 != 0) {
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iRam00659548));
        }
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(a1),(int4)(0));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7598)))((int4)(a1));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a761c)))((int4)(0));
        goto code_r0x00413d51;
      }
      if (a2 == 0x14) goto code_r0x00413d51;
    }
    else if (a2 == 0x115) {
      uRam00658fc8 = uRam00659214;
      uVar6 = uRam00659214;
      switch(a3 & 0xffff) {
      case 0:
        uVar6 = uRam00659214 - 3;
        break;
      case 1:
        uVar6 = uRam00659214 + 3;
        break;
      case 2:
        uVar6 = uRam00659214 - uRam00658f18;
        break;
      case 3:
        uVar6 = uRam00659214 + uRam00658f18;
        break;
      case 4:
      case 5:
        uVar6 = (uint4)a3 >> 0x10;
        break;
      case 6:
        uVar6 = 0;
        break;
      case 7:
        uVar6 = uRam00658a8c;
      }
      uRam00659214 = uVar6;
      a4 = 0;
      puVar5 = &uRam00659214;
      if ((int4)uRam00658a8c <= (int4)uVar6) {
        puVar5 = &uRam00658a8c;
      }
      if ((int4)*puVar5 < 0) {
        puVar5 = (uint4 *)&a4;
      }
      uVar6 = *puVar5;
      bVar10 = uVar6 == uRam00658fc8;
      uRam00659214 = uVar6;
      if (bVar10) goto code_r0x00413d51;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a74b4)))((int4)(a1),(int4)(1),(int4)(uVar6),(int4)(1));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75f4)))((int4)(a1),(int4)((int4)(auStack_28 + 1)));
      iVar7 = uRam00658fc8 - uRam00659214;
      iVar8 = 0;
      goto code_r0x00413d4a;
    }
    goto code_r0x00413c71;
  }
  if (a2 == 0xf) {
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)(a1),(int4)((int4)&iStack_88));
    if (piRam006626a8 != (int4 *)0x0) {
      iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(iStack_88),(int4)((int4)piRam006626a8),(int4)(0));
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)(iStack_88));
    }
    iVar7 = iRam00658f14 / 2;
    if (iStack_84 != 0) {
      iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(0));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7534)))((int4)(iStack_88),(int4)((int4)axStack_80),(int4)(iVar4));
    }
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7078)))((int4)(iStack_88),(int4)(uRam006590e0),(int4)(uRam00659214),(int4)(0));
    EHT = 1;
    sub_4135b0(*(int4 *)(*(int4 *)(uRam00658f2c * 0x10 + 0xc + iRam0066aa10) + 0x5bbb4),
               (int4)&iStack_88,0x5e,iVar7 + -0x28,uRam00658ae0 - 1,A(0x658a98),iRam00659548)
    ;
    if (EHF == 0) {
      if (iVar8 != 0) {
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(iStack_88),(int4)(iVar8),(int4)(0));
      }
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)(a1),(int4)((int4)&iStack_88));
      goto code_r0x00413d51;
    }
  }
  else {
    switch((int4)(a2)) {
    case 1:
      uRam00658f2c = (uint4)**(uint2 **)a4;
      uVar6 = *(uint4 *)(*(int4 *)(*(int4 *)(uRam00658f2c * 0x10 + 0xc + iRam0066aa10) +
                                  0x5bbb4) + 0x2c);
      uVar2 = **(uint4 **)a4;
      uStack_2c = uVar2 >> 0x10;
      auStack_28[0] = uVar6;
      puVar5 = &uStack_2c;
      if ((int4)uVar6 <= (int4)(uVar2 >> 0x10)) {
        puVar5 = auStack_28;
      }
      uRam00658ae0 = *puVar5;
      EHT = 1;
      GetPetzString(0x1b5b,(char *)A(0x658a98),0x32);
      if (EHF == 0) {
        iVar8 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75f8)))((int4)(a1));
        ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_188),(int4)(A(0x658a98)));
        auStack_28[1] = 0;
        auStack_28[2] = 0;
        uVar6 = 0xffffffff;
        auStack_28[3] = 1000;
        auStack_28[4] = 1000;
        pcVar9 = acStack_188;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75f0)))((int4)(iVar8),(int4)((int4)acStack_188),(int4)(~uVar6 - 1),(int4)((int4)(auStack_28 + 1)),(int4)(0x401));
        iRam0063b470 = iVar7 + 0x14;
        iRam00658adc = (iVar7 + 0x6e) / 2;
        EHT = 1;
        iVar7 = Get_ShlGlobals();
        if (EHF == 0) {
          EHT = 1;
          iVar7 = LoadBitmapWithPalette(*(int4 **)(iVar7 + 0x518),(char *)0x1fd,piRam006626a8)
          ;
          if (EHF == 0) {
            uRam006590e0 = 0xffffffff;
            iRam00658e04 = uRam00658ae0 * 0xd1 + -0x15;
            iRam00658f14 =
                 (1 << ((char)uRam00658ae0 - 1U & 0x1f)) * iRam00658adc * 2 + 0x78;
            iRam00659548 = iVar7;
            ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7600)))((int4)(a1),(int4)(iVar8));
            goto code_r0x00413c74;
          }
        }
      }
      break;
    case 2:
      if (iRam00659548 != 0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iRam00659548));
      }
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a761c)))((int4)(0));
    default:
code_r0x00413c71:
code_r0x00413c74:
      iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7528)))((int4)(a1),(int4)(a2),(int4)(a3),(int4)(a4));
      *unaff_FS_OFFSET = xStack_10;
      return iVar8;
    case 3:
      iVar8 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a754c)))((int4)(a1));
      if (iVar8 != 0) goto code_r0x00413c74;
      EHT = 1;
      iVar8 = Get_DlgGlobals();
      if (EHF == 0) {
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(a1),(int4)(iVar8 + 0x14));
        goto code_r0x00413c74;
      }
      break;
    case 5:
      uRam00659210 = a4 & 0xffff;
      uRam00658f9c = iRam00658e04 - uRam00659210;
      uRam00658f18 = (uint4)a4 >> 0x10;
      uRam00658a8c = iRam00658f14 - uRam00658f18;
      if (uRam006590e0 == 0xffffffff) {
        uRam00659214 = (int4)uRam00658a8c / 2;
        uRam006590e0 = 0;
      }
      uStack_38 = uRam00659210;
      uStack_34 = uRam006590e0;
      iStack_3c = iRam00658e04;
      xStack_48 = 0x1c;
      xStack_44 = 0x1f;
      xStack_40 = 0;
      EHT = 1;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7608)))((int4)(a1),(int4)(0),(int4)((int4)&xStack_48),(int4)(1));
      if (EHF == 0) {
        iStack_3c = iRam00658f14;
        uStack_38 = uRam00658f18;
        uStack_34 = uRam00659214;
        EHT = 1;
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7608)))((int4)(a1),(int4)(1),(int4)((int4)&xStack_48),(int4)(1));
        if (EHF == 0) {
          iVar8 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a754c)))((int4)(a1));
          if (iVar8 != 0) goto code_r0x00413c74;
          EHT = 1;
          iVar8 = Get_DlgGlobals();
          if (EHF == 0) {
            ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(a1),(int4)(iVar8 + 0x14));
            goto code_r0x00413c74;
          }
        }
      }
    }
  }
  EHF = 0;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a761c)))((int4)(0));
code_r0x00413d51:
  *unaff_FS_OFFSET = xStack_10;
  return 0;
}
#undef uRam00658f2c
#undef uRam00659210
#undef pcRam005a7608
#undef uRam00658a8c
#undef uRam006590e0
#undef uRam00658f9c
#undef uRam00658fc8
#undef iRam00658f14
#undef iRam00658adc
#undef iRam00659548
#undef uRam00658f18
#undef uRam00658ae0
#undef iRam00658e04
#undef uRam00659214
#undef iRam0063b470
#undef iRam0066aa10
#undef piRam006626a8
#undef uRam00658874
#undef acStack_188
#undef iStack_88
#undef iStack_84
#undef axStack_80
#undef xStack_48
#undef xStack_44
#undef xStack_40
#undef iStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_2c
#undef auStack_28
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
