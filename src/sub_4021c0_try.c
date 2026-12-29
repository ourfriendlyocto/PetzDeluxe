#include "petz.h"
#include "petz_eh.h"

/* 4021c0 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern bool __thiscall PetzApp__CheckPrevVersionsOfPetz(int4 *this, char *a1);
extern void __thiscall PetzApp__Cleanup(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_405630(void);
extern int4 __thiscall sub_402570(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl Get_DlgGlobals(void);
#define pcRam005a75a4 (*(code **)A(0x5a75a4))
#define xRam006587d4 (*(xunknown4 *)A(0x6587d4))
#define pcRam005a75a8 (*(code **)A(0x5a75a8))
#define xRam00658800 (*(int4 *)A(0x658800))
int4 __stdcall sub_4021c0(int4 a1, int4 a2, int4 a3, int4 a4);
#define axStack_3a (*(xunknown1 (*) [2])(_stk+14))
#define axStack_38 (*(xunknown1 (*) [8])(_stk+16))
#define iStack_30 (*(int4 *)(_stk+24))
#define axStack_1c (*(xunknown1 (*) [4])(_stk+44))
#define iStack_18 (*(int4 *)(_stk+48))
#define pxStack_14 (*(xunknown1 **)(_stk+52))
#define xStack_10 (*(xunknown4 *)(_stk+56))
#define xStack_c (*(xunknown4 *)(_stk+60))
#define xStack_8 (*(xunknown4 *)(_stk+64))
int4 __stdcall sub_4021c0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,0x1);

  char _stk[72] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  code *pcVar3;
  bool bVar4;
  int4 iVar5;
  int4 *piVar6;
  uint4 uVar7;
  uint4 uVar8;
  int4 iVar9;
  char *pcVar10;
  char *pcVar11;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  iStack_18 = 0;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  iVar5 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7164)))();
  if ((iVar5 != 0) &&
     (piVar6 = (int4 *)((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7448)))((int4)(iVar5),(int4)((int4)axStack_1c)), piVar6 != (int4 *)0x0)) {
    uVar7 = 0xffffffff;
    pcVar10 = (char *)(*piVar6 + 1);
    do {
      pcVar11 = pcVar10;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar11 = pcVar10 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar11;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar10 = pcVar11 + -uVar7;
    pcVar11 = (char *)A(0x658698);
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar11 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar11 = pcVar11 + 1;
    }
    uVar7 = 0xffffffff;
    pcVar10 = (char *)A(0x658698);
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    *(xunknown1 *)(~uVar7 + A(0x658696)) = 0;
  }
  bVar4 = PetzApp__CheckPrevVersionsOfPetz((int4 *)A(0x6587c0),(char *)a3);
  if (bVar4) {
    *unaff_FS_OFFSET = xStack_10;
    return 0;
  }
  iVar5 = sub_405630();
  if ((char)iVar5 != '\0') {
    *unaff_FS_OFFSET = xStack_10;
    return 0;
  }
  xStack_8 = 0;
  EHT = 1;
  iVar5 = sub_402570((int4 *)A(0x6587c0),a1,a3,a4,0);
  if (EHF == 0) {
    iVar9 = 0;
    if ((char)iVar5 == '\0') goto code_r0x0040235a;
    EHT = 1;
    iVar5 = Get_ShlGlobals();
    if (EHF == 0) {
      EHT = 1;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a75a0)))((int4)(*(int4 *)(iVar5 + 0x544)),(int4)(0x3eb),(int4)(0x32),(int4)(0));
      pcVar3 = pcRam005a75a8;
      pcVar2 = pcRam005a75a4;
      while (EHF == 0) {
code_r0x004022c3:
        do {
          EHT = 1;
          iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a75a4)))((int4)((int4)axStack_38),(int4)(0),(int4)(0),(int4)(0));
          if (EHF != 0) goto code_r0x00402329;
          if (iVar5 == 0) {
            iVar9 = iStack_30;
            goto code_r0x0040235a;
          }
          EHT = 1;
          iVar5 = Get_DlgGlobals();
          if (EHF != 0) goto code_r0x00402329;
          if (*(int4 *)(iVar5 + 0x24) != 0) {
            EHT = 1;
            iVar5 = Get_DlgGlobals();
            if (EHF != 0) goto code_r0x00402329;
            EHT = 1;
            iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75a8)))((int4)(*(int4 *)(iVar5 + 0x24)),(int4)((int4)axStack_38));
            if (EHF != 0) goto code_r0x00402329;
            if (iVar5 != 0) goto code_r0x004022c3;
          }
          EHT = 1;
          iVar5 = Get_ShlGlobals();
          if (EHF != 0) goto code_r0x00402329;
          EHT = 1;
          iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75ac)))((int4)(*(int4 *)(iVar5 + 0x544)),(int4)(xRam00658800),(int4)((int4)axStack_38));
          if (EHF != 0) goto code_r0x00402329;
        } while (iVar5 != 0);
        EHT = 1;
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75b0)))((int4)((int4)axStack_38));
        if (EHF != 0) break;
        EHT = 1;
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7618)))((int4)((int4)axStack_38));
      }
    }
  }
code_r0x00402329:
  EHF = 0;
    if (EHK == 2) {
      *(int4 *)A(0x6696c4) = *(int4 *)A(0x6696c0);
      *(int4 *)A(0x6696c0) = 0;
      xRam006587d4 = 0;
    }
    else {
      xRam006587d4 = *EHO;
    }
  iVar9 = iStack_18;
code_r0x0040235a:
  xStack_8 = 0xffffffff;
  PetzApp__Cleanup((int4 *)A(0x6587c0));
  *unaff_FS_OFFSET = xStack_10;
  return iVar9;
}
#undef pcRam005a75a4
#undef xRam006587d4
#undef pcRam005a75a8
#undef xRam00658800
#undef axStack_3a
#undef axStack_38
#undef iStack_30
#undef axStack_1c
#undef iStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
